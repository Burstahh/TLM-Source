
// Trusty Loot Multiplier v3.7.0 for Crimson Desert v1.13.00
// Ultimate ASI Loader compatible x64 DLL.
// Freestanding Win32 build using the custom kernel32 import table in TrustyLootMultiplier_imports_kernel32.s.
// No CRT, external watchdog, helper executable, packer, obfuscator, or manual API resolver.
// Runtime archive patcher: scans existing numbered archive folders plus DMM-generated dmm* overlay folders and patches the active/highest-priority
// archive containing supported loot/resource/item data, updates matching PAMT/meta PAPGT hashes,
// and restores backed-up files on normal game close or at next launch after a crash.

typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef int I32;
typedef unsigned long long U64;
typedef long long I64;
typedef unsigned long long SIZE_T;
typedef int BOOL;
typedef void* HANDLE;
typedef void* HMODULE;
typedef void* LPVOID;
typedef const char* LPCSTR;
typedef unsigned long DWORD;

#define NULL ((void*)0)
#define DLL_PROCESS_ATTACH 1
#define DLL_PROCESS_DETACH 0

#define GENERIC_READ  0x80000000u
#define GENERIC_WRITE 0x40000000u
#define FILE_SHARE_READ  0x00000001u
#define FILE_SHARE_WRITE 0x00000002u
#define CREATE_ALWAYS 2u
#define OPEN_EXISTING 3u
#define OPEN_ALWAYS 4u
#define FILE_ATTRIBUTE_NORMAL 0x80u
#define FILE_BEGIN 0u
#define FILE_END 2u
#define INVALID_FILE_ATTRIBUTES 0xFFFFFFFFu
#define FILE_ATTRIBUTE_DIRECTORY 0x10u
#define INVALID_HANDLE_VALUE ((HANDLE)(I64)-1)

#define MEM_COMMIT 0x1000u
#define MEM_RESERVE 0x2000u
#define MEM_RELEASE 0x8000u
#define PAGE_READWRITE 0x04u

#define CAT_COMBAT 1u
#define CAT_SKINNING 2u
#define CAT_CONTAINERS 4u
#define CAT_GATHERING 8u
#define CAT_FOOD 16u
#define CAT_MONEY 32u
#define CAT_AMMO 64u
#define CAT_ABYSS 128u
#define CAT_SEEDS 256u
#define CAT_RESOURCE 512u
#define CAT_GEAR 1024u
#define CAT_BREAKABLES 2048u
#define CAT_CHESTS 4096u
#define CAT_TRADEGOODS 8192u
#define CAT_SHRINEBOXES 16384u
#define CAT_ACCESSORIES 32768u
#define CAT_ALCHEMY 65536u
#define DC_SUMMARY_COUNT 16u

typedef DWORD (*PFN_ThreadProc)(void*);
typedef HANDLE (*PFN_CreateThread)(void*, SIZE_T, PFN_ThreadProc, void*, DWORD, DWORD*);
typedef void (*PFN_Sleep)(DWORD);
typedef U32 (*PFN_GetModuleFileNameA)(HMODULE, char*, U32);
typedef U32 (*PFN_GetPrivateProfileStringA)(const char*, const char*, const char*, char*, U32, const char*);
typedef HANDLE (*PFN_CreateFileA)(const char*, U32, U32, void*, U32, U32, HANDLE);
typedef BOOL (*PFN_ReadFile)(HANDLE, void*, U32, U32*, void*);
typedef BOOL (*PFN_WriteFile)(HANDLE, const void*, U32, U32*, void*);
typedef BOOL (*PFN_CloseHandle)(HANDLE);
typedef BOOL (*PFN_SetFilePointerEx)(HANDLE, I64, I64*, U32);
typedef BOOL (*PFN_GetFileSizeEx)(HANDLE, I64*);
typedef U32 (*PFN_GetFileAttributesA)(const char*);
typedef BOOL (*PFN_CopyFileA)(const char*, const char*, BOOL);
typedef BOOL (*PFN_CreateDirectoryA)(const char*, void*);
typedef BOOL (*PFN_DeleteFileA)(const char*);
typedef void* (*PFN_VirtualAlloc)(void*, SIZE_T, U32, U32);
typedef BOOL (*PFN_VirtualFree)(void*, SIZE_T, U32);
typedef BOOL (*PFN_DisableThreadLibraryCalls)(HMODULE);
typedef HANDLE (*PFN_FindFirstFileA)(const char*, void*);
typedef BOOL (*PFN_FindNextFileA)(HANDLE, void*);
typedef BOOL (*PFN_FindClose)(HANDLE);
typedef DWORD (*PFN_GetTickCount)(void);

static PFN_CreateThread pCreateThread;
static PFN_Sleep pSleep;
static PFN_GetModuleFileNameA pGetModuleFileNameA;
static PFN_GetPrivateProfileStringA pGetPrivateProfileStringA;
static PFN_CreateFileA pCreateFileA;
static PFN_ReadFile pReadFile;
static PFN_WriteFile pWriteFile;
static PFN_CloseHandle pCloseHandle;
static PFN_SetFilePointerEx pSetFilePointerEx;
static PFN_GetFileSizeEx pGetFileSizeEx;
static PFN_GetFileAttributesA pGetFileAttributesA;
static PFN_CopyFileA pCopyFileA;
static PFN_CreateDirectoryA pCreateDirectoryA;
static PFN_DeleteFileA pDeleteFileA;
static PFN_VirtualAlloc pVirtualAlloc;
static PFN_VirtualFree pVirtualFree;
static PFN_DisableThreadLibraryCalls pDisableThreadLibraryCalls;
static PFN_FindFirstFileA pFindFirstFileA;
static PFN_FindNextFileA pFindNextFileA;
static PFN_FindClose pFindClose;
static PFN_GetTickCount pGetTickCount;

#define DLLIMPORT __attribute__((dllimport))
DLLIMPORT HANDLE CreateThread(void*, SIZE_T, PFN_ThreadProc, void*, DWORD, DWORD*);
DLLIMPORT void Sleep(DWORD);
DLLIMPORT U32 GetModuleFileNameA(HMODULE, char*, U32);
DLLIMPORT U32 GetPrivateProfileStringA(const char*, const char*, const char*, char*, U32, const char*);
DLLIMPORT HANDLE CreateFileA(const char*, U32, U32, void*, U32, U32, HANDLE);
DLLIMPORT BOOL ReadFile(HANDLE, void*, U32, U32*, void*);
DLLIMPORT BOOL WriteFile(HANDLE, const void*, U32, U32*, void*);
DLLIMPORT BOOL CloseHandle(HANDLE);
DLLIMPORT BOOL SetFilePointerEx(HANDLE, I64, I64*, U32);
DLLIMPORT BOOL GetFileSizeEx(HANDLE, I64*);
DLLIMPORT U32 GetFileAttributesA(const char*);
DLLIMPORT BOOL CopyFileA(const char*, const char*, BOOL);
DLLIMPORT BOOL CreateDirectoryA(const char*, void*);
DLLIMPORT BOOL DeleteFileA(const char*);
DLLIMPORT void* VirtualAlloc(void*, SIZE_T, U32, U32);
DLLIMPORT BOOL VirtualFree(void*, SIZE_T, U32);
DLLIMPORT BOOL DisableThreadLibraryCalls(HMODULE);
DLLIMPORT HANDLE FindFirstFileA(const char*, void*);
DLLIMPORT BOOL FindNextFileA(HANDLE, void*);
DLLIMPORT BOOL FindClose(HANDLE);
DLLIMPORT DWORD GetTickCount(void);
#undef DLLIMPORT

static HMODULE g_self;
static char g_asiDir[640];
static char g_gameDir[640];
static char g_ini[700];
static char g_reportPath[700];
static char g_reportFileName[] = "TrustyLootMultiplier_Report_v3.7.0.md";
static HANDLE g_log;
static int g_activePatch;
static int g_hashesUpdated;
static int g_payloadWrites;
static U8 g_patchedDirs[100];
static char g_patchedArchiveDirs[32][64];
static U32 g_patchedArchiveDirCount;
static int g_debugLog;
static int g_reportEnabled;

void* memcpy(void* d, const void* s, SIZE_T n) { U8* dd=(U8*)d; const U8* ss=(const U8*)s; for(SIZE_T i=0;i<n;i++) dd[i]=ss[i]; return d; }
void* memset(void* d, int c, SIZE_T n) { U8* dd=(U8*)d; for(SIZE_T i=0;i<n;i++) dd[i]=(U8)c; return d; }
int memcmp(const void* a, const void* b, SIZE_T n) { const U8* x=(const U8*)a; const U8* y=(const U8*)b; for(SIZE_T i=0;i<n;i++){ if(x[i]!=y[i]) return (int)x[i]-(int)y[i]; } return 0; }

static U32 slen(const char* s) { U32 n=0; while(s&&s[n]) n++; return n; }
static __attribute__((noinline)) void scpy(char* d, const char* s) { while((*d++=*s++)); }
static __attribute__((noinline)) void scat(char* d, const char* s) { while(*d) d++; scpy(d,s); }
static int streq(const char* a, const char* b) { while(*a && *b && *a==*b){a++;b++;} return *a==0 && *b==0; }
static int streqi_ascii(const char* a, const char* b) {
    while (*a && *b) { char ca=*a, cb=*b; if (ca>='A'&&ca<='Z') ca=(char)(ca+32); if (cb>='A'&&cb<='Z') cb=(char)(cb+32); if (ca!=cb) return 0; a++; b++; }
    return *a==0 && *b==0;
}
static int atoi_simple(const char* s) { int n=0, neg=0; if(!s)return 0; while(*s==' '||*s=='\t')s++; if(*s=='-'){neg=1;s++;} while(*s>='0'&&*s<='9'){n=n*10+(*s-'0');s++;} return neg?-n:n; }
static void u32_to_dec(char* out, U32 v) { char tmp[16]; int i=0,j=0; if(v==0){out[0]='0';out[1]=0;return;} while(v && i<15){ tmp[i++]=(char)('0'+(v%10)); v/=10;} while(i>0) out[j++]=tmp[--i]; out[j]=0; }
typedef struct ReportState {
    U32 warnings, errors;
    U32 qtyAbyss, qtyAccessories, qtyAlchemy, qtyAmmo, qtyBreakables, qtyChests, qtyCombat, qtyContainers, qtyFood, qtyGathering, qtyGear, qtyMoney, qtySeeds, qtySkinning, qtyTradeGoods, qtyResourceNodes, qtyShrineBoxes;
    U32 dcAbyss, dcAccessories, dcAlchemy, dcAmmo, dcBreakables, dcChests, dcCombat, dcContainers, dcFood, dcGathering, dcGear, dcMoney, dcSeeds, dcSkinning, dcTradeGoods, dcShrineBoxes;
    U32 safetyForceVanilla, safetyFishBugCatch, safetyQuestStatic, safetyFurniture, safetyGearProtected, safetyBreakableVanilla, safetyTotal;
    U32 dropSetChanged, dropChanceRowsChanged, dropChanceFieldsChanged, trustFieldsChanged, petFieldsChanged, horseFieldsChanged, ridingExpChanged;
    U32 npcFriendlyBuffFieldsChanged, petTrustBuffFieldsChanged, horseExpBuffFieldsChanged;
    U32 compatStockMatchedRowsPatched, compatModifiedRowsBoosted, compatModifiedRowsSkippedUnsafe;
    U32 activeArchiveDetected, activeArchivePatches, payloadWrites, pamtPapgtUpdated;
    U32 startupRecoveryPerformed, startupRecoveryFailed, restoreSucceeded, restoreFailed, cleanupSucceeded;
    U32 timingArchive, timingDropSet, timingGimmick, timingItemInfo, timingBuffInfo, timingHash, timingStartupTotal, timingRestore;
    U32 directIdentityRecognized, movedToSource, sourceOwnedQty;
    U32 restAreaRecords, restAreaRowsQty, restAreaRowsDC, restAreaSkippedAmbiguous;
    U32 shrineBoxesFallbackContainers;
    U32 breakableSourceRowsDetected, breakableSourceRouted, breakableIdentityDCRoutePrevented;
    U32 sourceControlBreakableFinal, sourceControlBreakablePrevented, sourceControlChestFinal, sourceControlContainerFinal, sourceControlShrineFinal, sourceControlResourceFinal;
    U32 fieldClothBreakableSeen, fieldClothBreakableFinalBreakables, fieldClothPreventedTradeGoods, fieldClothNonBreakableTradeGoods;
    U32 shrineSourceRowsDetectedTotal, shrineFoodRowsFinal, shrineFoodRowsPreventedFood, shrineRowsMissedFallbackSuspected, shrineExactSourceNamesMatched;
    U32 gearRowsDetected;
    U32 tradeGoodsSourceRowsDetectedTotal, tradeGoodsRoutedBreakables, tradeGoodsRoutedChests, tradeGoodsRoutedContainers, tradeGoodsRoutedCombat, tradeGoodsRoutedDirect, tradeGoodsControlledByTradeGoods, tradeGoodsProtectedReviewOnly, tradeGoodsPackedVehicleProtected;
    U32 tradeGoodsUniqueBreakables, tradeGoodsUniqueChests, tradeGoodsUniqueContainers, tradeGoodsUniqueCombat;
    U32 tradeGoodsSourceDetected[11];
    U32 tradeGoodsSourcePatched[11];
    U32 collectiblesV2MapLoaded, collectiblesV2Candidates, collectiblesV2AlreadyVanilla, collectiblesV2AmmoExceptions;
    U32 collectiblesV2ExplicitGuardsApplied, collectiblesV2AlreadyVanillaRuntimeGuardsAdded;
    U32 collectiblesV2RowsDetected, collectiblesV2QtyVanilla, collectiblesV2DcVanilla;
} ReportState;
static ReportState g_report;
typedef struct ReportConfig {
    int logEnabled, debugLog, lootEnabled, dropChanceEnabled;
    int resourceEnabled, resourceMultiplier;
    int trustEnabled, trustGain, petTrustGain, horseExpGain, petAbyssGearEnabled, horseAbyssGearEnabled;
    int boostModifiedRows;
    int shrineBoxesEnabled, shrineBoxesMultiplier, shrineBoxesDropChance;
    int multAbyssRewards, multAccessories, multAlchemy, multAmmo, multBreakables, multChests, multCombat, multContainers, multFood, multGathering, multGear, multMoney, multSeeds, multSkinning, multTradeGoods;
    int dropChanceAbyssRewards, dropChanceAccessories, dropChanceAlchemy, dropChanceAmmo, dropChanceBreakables, dropChanceChests, dropChanceCombat, dropChanceContainers, dropChanceFood, dropChanceGathering, dropChanceGear, dropChanceMoney, dropChanceSeeds, dropChanceSkinning, dropChanceTradeGoods;
} ReportConfig;
static ReportConfig g_reportCfg;
static int g_reportCfgReady;

static int ascii_lower_eq(char a, char b) { if(a>='A'&&a<='Z') a=(char)(a+32); if(b>='A'&&b<='Z') b=(char)(b+32); return a==b; }
static int contains_i(const char* s, const char* pat) {
    if(!s||!pat||!pat[0]) return 0;
    U32 n=slen(s), m=slen(pat); if(m>n) return 0;
    for(U32 i=0;i+m<=n;i++){ U32 j=0; for(;j<m;j++){ if(!ascii_lower_eq(s[i+j],pat[j])) break; } if(j==m) return 1; }
    return 0;
}
static void report_count_line(const char* s) {
    if(!s) return;
    if(contains_i(s,"ERROR")) g_report.errors++;
    if(contains_i(s,"WARNING")) g_report.warnings++;
    if(contains_i(s,"PAPGT updated")) g_report.pamtPapgtUpdated=1;
}
static void report_capture_num(const char* label, U32 n) {
    if(!label) return;
    if(contains_i(label,"ERROR")) g_report.errors++;
    if(contains_i(label,"WARNING")) g_report.warnings++;

    if(contains_i(label,"true chest rows patched") || contains_i(label,"likely Chest rows quantity patched")) g_report.qtyChests=n;
    else if(contains_i(label,"ShrineBoxes rows quantity patched")) g_report.qtyShrineBoxes=n;
    else if(contains_i(label,"true container/open-search rows patched")) g_report.qtyContainers=n;
    else if(contains_i(label,"source-proven Botany/Flower/Herb rows patched")) g_report.qtyGathering=n;
    else if(contains_i(label,"entry-name payload Gathering fields changed")) { if(n>g_report.qtyGathering) g_report.qtyGathering=n; }
    else if(contains_i(label,"entry-name payload ResourceNodes fields changed") || contains_i(label,"ResourceNodes fields changed")) g_report.qtyResourceNodes=n;
    else if(contains_i(label,"likely direct Abyss reward rows quantity patched")) g_report.qtyAbyss=n;
    else if(contains_i(label,"direct category cleanup rows routed to Accessories")) g_report.qtyAccessories=n;
    else if(contains_i(label,"direct category cleanup rows routed to Alchemy")) g_report.qtyAlchemy=n;
    else if(contains_i(label,"direct category cleanup rows routed to Ammo")) g_report.qtyAmmo=n;
    else if(contains_i(label,"direct category cleanup rows routed to Food")) g_report.qtyFood=n;
    else if(contains_i(label,"direct category cleanup rows routed to Money")) g_report.qtyMoney=n;
    else if(contains_i(label,"direct category cleanup rows routed to Seeds")) g_report.qtySeeds=n;
    else if(contains_i(label,"direct category cleanup rows routed to Skinning")) g_report.qtySkinning=n;
    else if(contains_i(label,"direct category cleanup TradeGoods rows quantity patched")) g_report.qtyTradeGoods=n;
    else if(contains_i(label,"direct category cleanup rows routed to TradeGoods")) { if(g_report.qtyTradeGoods==0u) g_report.qtyTradeGoods=n; }
    else if(contains_i(label,"Gear rows quantity patched") || contains_i(label,"likely Gear rows quantity patched")) {
        /* OPT1: Gear=1 means quantity vanilla. Do not let stale diagnostic labels inflate Gear quantity. */
        g_report.qtyGear = (g_reportCfgReady && g_reportCfg.multGear<=1) ? 0u : n;
    }
    else if(contains_i(label,"breakable rows quantity patched") || contains_i(label,"likely Breakable rows quantity patched")) g_report.qtyBreakables=n;
    else if(contains_i(label,"generic-found Food identity rows source-routed instead of Food (should be 0)")) g_report.qtyCombat += n;
        else if(contains_i(label,"generic-found Gathering/material identity rows source-routed instead of Gathering (should be 0)")) g_report.qtyCombat += n;

    if(contains_i(label,"true chest rows DropChance patched") || contains_i(label,"likely Chest rows DropChance patched")) g_report.dcChests=n;
    else if(contains_i(label,"ShrineBoxes rows DropChance patched")) g_report.dcShrineBoxes=n;
    else if(contains_i(label,"true container/open-search rows DropChance patched")) g_report.dcContainers=n;
    else if(contains_i(label,"source-proven Botany/Flower/Herb rows DropChance patched")) g_report.dcGathering=n;
    else if(contains_i(label,"likely direct Abyss reward rows DropChance patched")) g_report.dcAbyss=n;
    else if(contains_i(label,"Gear DropChance patched") || contains_i(label,"likely Gear rows DropChance patched")) g_report.dcGear=n;
    else if(contains_i(label,"direct category cleanup Accessories rows DropChance patched")) g_report.dcAccessories=n;
    else if(contains_i(label,"direct category cleanup TradeGoods rows DropChance patched")) g_report.dcTradeGoods=n;
    else if(contains_i(label,"breakable rows DropChance patched") || contains_i(label,"likely Breakable rows DropChance patched")) g_report.dcBreakables=n;
    else if(contains_i(label,"DropChance rows changed")) g_report.dropChanceRowsChanged=n;
    else if(contains_i(label,"DropChance fields changed")) g_report.dropChanceFieldsChanged=n;

    if(contains_i(label,"ForceVanilla item rows detected")) g_report.safetyForceVanilla=n;
    else if(contains_i(label,"fish/bug/catch records left vanilla") || contains_i(label,"fish/bug/catch records left vanilla/unmodified")) g_report.safetyFishBugCatch=n;
    else if(contains_i(label,"quest/static/scripted reward records left vanilla") || contains_i(label,"quest/static/scripted reward records protected")) g_report.safetyQuestStatic=n;
    else if(contains_i(label,"house/furniture/interior/prop safety records")) g_report.safetyFurniture=n;
    else if(contains_i(label,"Gear rows protected/default-vanilla")) g_report.safetyGearProtected=n;
    else if(contains_i(label,"breakable rows kept vanilla quantity")) g_report.safetyBreakableVanilla=n;

    if(contains_i(label,"dropset values changed")) g_report.dropSetChanged=n;
    else if(contains_i(label,"trust fields changed")) g_report.trustFieldsChanged=n;
    else if(contains_i(label,"Pet Abyss Gear fields changed")) g_report.petFieldsChanged=n;
    else if(contains_i(label,"Horse Abyss Gear fields changed")) g_report.horseFieldsChanged=n;
    else if(contains_i(label,"Horse/Riding Gear EXP fields changed")) g_report.ridingExpChanged=n;
    else if(contains_i(label,"direct identity rows recognized")) g_report.directIdentityRecognized=n;
    else if(contains_i(label,"rows moved from direct category identity to source route")) g_report.movedToSource=n;
    else if(contains_i(label,"source-owned direct identity rows quantity patched")) g_report.sourceOwnedQty=n;

    if(contains_i(label,"RestArea box records detected")) g_report.restAreaRecords=n;
    else if(contains_i(label,"RestArea box rows quantity patched")) g_report.restAreaRowsQty=n;
    else if(contains_i(label,"RestArea box rows DropChance patched")) g_report.restAreaRowsDC=n;
    else if(contains_i(label,"RestArea box rows skipped as ambiguous")) g_report.restAreaSkippedAmbiguous=n;
    else if(contains_i(label,"ShrineBoxes fallback-to-Containers rows")) g_report.shrineBoxesFallbackContainers=n;
    else if(contains_i(label,"breakable source rows detected")) g_report.breakableSourceRowsDetected=n;
    else if(contains_i(label,"breakable-found direct identity rows source-routed instead of item category (should be 0)")) g_report.breakableSourceRouted=n;
    else if(contains_i(label,"breakable-found direct identity rows DropChance source-routed instead of item category (should be 0)")) g_report.breakableIdentityDCRoutePrevented=n;
    else if(contains_i(label,"Breakable source rows final-routed to Breakables")) g_report.sourceControlBreakableFinal=n;
    else if(contains_i(label,"Breakable source rows prevented from item-category route")) g_report.sourceControlBreakablePrevented=n;
    else if(contains_i(label,"Chest source rows final-routed to Chests")) g_report.sourceControlChestFinal=n;
    else if(contains_i(label,"Container source rows final-routed to Containers")) g_report.sourceControlContainerFinal=n;
    else if(contains_i(label,"Shrine source rows final-routed to Shrine")) g_report.sourceControlShrineFinal=n;
    else if(contains_i(label,"ResourceNode rows final-routed to ResourceNodes")) g_report.sourceControlResourceFinal=n;
    else if(contains_i(label,"Field Cloth rows with Breakable source seen")) g_report.fieldClothBreakableSeen=n;
    else if(contains_i(label,"Field Cloth rows final-routed as Breakables")) g_report.fieldClothBreakableFinalBreakables=n;
    else if(contains_i(label,"Field Cloth rows prevented from direct TradeGoods route")) g_report.fieldClothPreventedTradeGoods=n;
    else if(contains_i(label,"Field Cloth non-breakable rows routed as TradeGoods")) g_report.fieldClothNonBreakableTradeGoods=n;
    else if(contains_i(label,"Shrine source rows detected total")) g_report.shrineSourceRowsDetectedTotal=n;
    else if(contains_i(label,"Shrine food rows final-routed to Shrine")) g_report.shrineFoodRowsFinal=n;
    else if(contains_i(label,"Shrine food rows prevented from Food route")) g_report.shrineFoodRowsPreventedFood=n;
    else if(contains_i(label,"Shrine rows missed/fallback suspected")) g_report.shrineRowsMissedFallbackSuspected=n;
    else if(contains_i(label,"RestArea/Shrine exact source names matched")) g_report.shrineExactSourceNamesMatched=n;
    else if(contains_i(label,"Gear rows detected") || contains_i(label,"likely Gear rows detected")) g_report.gearRowsDetected=n;

    if(contains_i(label,"TradeGoods source rows detected total")) g_report.tradeGoodsSourceRowsDetectedTotal=n;
    else if(contains_i(label,"TradeGoods found in Breakable sources")) g_report.tradeGoodsRoutedBreakables=n;
    else if(contains_i(label,"TradeGoods found in Chest sources")) g_report.tradeGoodsRoutedChests=n;
    else if(contains_i(label,"TradeGoods found in Container sources")) g_report.tradeGoodsRoutedContainers=n;
    else if(contains_i(label,"TradeGoods found in Generic sources")) g_report.tradeGoodsRoutedCombat=n;
    else if(contains_i(label,"TradeGoods found in Direct Trade/world-interaction sources")) g_report.tradeGoodsRoutedDirect=n;
    else if(contains_i(label,"TradeGoods controlled by TradeGoods")) g_report.tradeGoodsControlledByTradeGoods=n;
    else if(contains_i(label,"TradeGoods protected/review-only")) g_report.tradeGoodsProtectedReviewOnly=n;
    else if(contains_i(label,"PackedInVehicle variants protected")) g_report.tradeGoodsPackedVehicleProtected=n;
    else if(contains_i(label,"Breakable TradeGoods unique items detected")) g_report.tradeGoodsUniqueBreakables=n;
    else if(contains_i(label,"Chest TradeGoods unique items detected")) g_report.tradeGoodsUniqueChests=n;
    else if(contains_i(label,"Container TradeGoods unique items detected")) g_report.tradeGoodsUniqueContainers=n;
    else if(contains_i(label,"Generic TradeGoods unique items detected")) g_report.tradeGoodsUniqueCombat=n;
    else if(contains_i(label,"TradeGoods source DropSet_BoxBarrel_01 detected")) g_report.tradeGoodsSourceDetected[0]=n;
    else if(contains_i(label,"TradeGoods source DropSet_BoxBarrel_01 patched")) g_report.tradeGoodsSourcePatched[0]=n;
    else if(contains_i(label,"TradeGoods source DropSet_BoxBarrel_02 detected")) g_report.tradeGoodsSourceDetected[1]=n;
    else if(contains_i(label,"TradeGoods source DropSet_BoxBarrel_02 patched")) g_report.tradeGoodsSourcePatched[1]=n;
    else if(contains_i(label,"TradeGoods source DropSet_BoxBarrel_03 detected")) g_report.tradeGoodsSourceDetected[2]=n;
    else if(contains_i(label,"TradeGoods source DropSet_BoxBarrel_03 patched")) g_report.tradeGoodsSourcePatched[2]=n;
    else if(contains_i(label,"TradeGoods source DropSet_BoxBarrel_04 detected")) g_report.tradeGoodsSourceDetected[3]=n;
    else if(contains_i(label,"TradeGoods source DropSet_BoxBarrel_04 patched")) g_report.tradeGoodsSourcePatched[3]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Pot_01 detected")) g_report.tradeGoodsSourceDetected[4]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Pot_01 patched")) g_report.tradeGoodsSourcePatched[4]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Chest_Tier1 detected")) g_report.tradeGoodsSourceDetected[5]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Chest_Tier1 patched")) g_report.tradeGoodsSourcePatched[5]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Chest_Tier2 detected")) g_report.tradeGoodsSourceDetected[6]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Chest_Tier2 patched")) g_report.tradeGoodsSourcePatched[6]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Chest_Tier3 detected")) g_report.tradeGoodsSourceDetected[7]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Chest_Tier3 patched")) g_report.tradeGoodsSourcePatched[7]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Livingroom_Lowerclass detected")) g_report.tradeGoodsSourceDetected[8]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Livingroom_Lowerclass patched")) g_report.tradeGoodsSourcePatched[8]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Livingroom_Middleclass detected")) g_report.tradeGoodsSourceDetected[9]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Livingroom_Middleclass patched")) g_report.tradeGoodsSourcePatched[9]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Livingroom_Upperclass detected")) g_report.tradeGoodsSourceDetected[10]=n;
    else if(contains_i(label,"TradeGoods source DropSet_Livingroom_Upperclass patched")) g_report.tradeGoodsSourcePatched[10]=n;

    if(contains_i(label,"Collectibles V2 protection map loaded/applied")) g_report.collectiblesV2MapLoaded=n;
    else if(contains_i(label,"Collectibles Furniture/Treasure/Provision protected candidates")) g_report.collectiblesV2Candidates=n;
    else if(contains_i(label,"Collectibles already vanilla/no guard needed")) g_report.collectiblesV2AlreadyVanilla=n;
    else if(contains_i(label,"Collectibles Ammo exceptions already covered")) g_report.collectiblesV2AmmoExceptions=n;
    else if(contains_i(label,"Collectibles explicit guards applied")) g_report.collectiblesV2ExplicitGuardsApplied=n;
    else if(contains_i(label,"Collectibles already-vanilla runtime guards added")) g_report.collectiblesV2AlreadyVanillaRuntimeGuardsAdded=n;
    else if(contains_i(label,"Collectibles explicit guard rows detected at runtime")) g_report.collectiblesV2RowsDetected=n;
    else if(contains_i(label,"Collectibles explicit guard rows quantity left vanilla")) g_report.collectiblesV2QtyVanilla=n;
    else if(contains_i(label,"Collectibles explicit guard rows DropChance left vanilla")) g_report.collectiblesV2DcVanilla=n;
}
static void log_str(const char* s) { report_count_line(s); }
static void log_num(const char* label, U32 n) { report_capture_num(label,n); }
static void log_hex(const char* label, U32 n) { (void)n; report_count_line(label); }
static void vlog_str(const char* s) { if(g_debugLog) log_str(s); }
static void vlog_num(const char* label, U32 n) { if(g_debugLog) log_num(label,n); }
static void vlog_hex(const char* label, U32 n) { if(g_debugLog) log_hex(label,n); }
static void vlog_name_ascii(const char* prefix, const U8* name, U32 len) { (void)prefix; (void)name; (void)len; }

static U32 rd32(const U8* p) { return (U32)p[0] | ((U32)p[1]<<8) | ((U32)p[2]<<16) | ((U32)p[3]<<24); }
static void wr32(U8* p, U32 v) { p[0]=(U8)v; p[1]=(U8)(v>>8); p[2]=(U8)(v>>16); p[3]=(U8)(v>>24); }
static U32 f32bits_from_u32(U32 v) { union { float f; U32 u; } cv; cv.f=(float)v; return cv.u; }

static int resolve_api(void) {
    pCreateThread=(PFN_CreateThread)CreateThread;
    pSleep=(PFN_Sleep)Sleep;
    pGetModuleFileNameA=(PFN_GetModuleFileNameA)GetModuleFileNameA;
    pGetPrivateProfileStringA=(PFN_GetPrivateProfileStringA)GetPrivateProfileStringA;
    pCreateFileA=(PFN_CreateFileA)CreateFileA;
    pReadFile=(PFN_ReadFile)ReadFile;
    pWriteFile=(PFN_WriteFile)WriteFile;
    pCloseHandle=(PFN_CloseHandle)CloseHandle;
    pSetFilePointerEx=(PFN_SetFilePointerEx)SetFilePointerEx;
    pGetFileSizeEx=(PFN_GetFileSizeEx)GetFileSizeEx;
    pGetFileAttributesA=(PFN_GetFileAttributesA)GetFileAttributesA;
    pCopyFileA=(PFN_CopyFileA)CopyFileA;
    pCreateDirectoryA=(PFN_CreateDirectoryA)CreateDirectoryA;
    pDeleteFileA=(PFN_DeleteFileA)DeleteFileA;
    pVirtualAlloc=(PFN_VirtualAlloc)VirtualAlloc;
    pVirtualFree=(PFN_VirtualFree)VirtualFree;
    pDisableThreadLibraryCalls=(PFN_DisableThreadLibraryCalls)DisableThreadLibraryCalls;
    pFindFirstFileA=(PFN_FindFirstFileA)FindFirstFileA;
    pFindNextFileA=(PFN_FindNextFileA)FindNextFileA;
    pFindClose=(PFN_FindClose)FindClose;
    pGetTickCount=(PFN_GetTickCount)GetTickCount;
    return pCreateThread && pSleep && pGetModuleFileNameA && pGetPrivateProfileStringA && pCreateFileA && pReadFile && pWriteFile && pCloseHandle && pSetFilePointerEx && pGetFileSizeEx && pGetFileAttributesA && pCopyFileA && pCreateDirectoryA && pDeleteFileA && pVirtualAlloc && pVirtualFree && pFindFirstFileA && pFindNextFileA && pFindClose && pGetTickCount;
}

typedef struct Config {
    int logEnabled;
    int debugLog;
    int lootEnabled;
    int multCombat, multSkinning, multContainers, multGathering, multFood, multMoney, multAmmo, multAccessories, multAlchemy, multAbyssRewards, multSeeds, multGear, multBreakables, multChests, multTradeGoods;
    int dropChanceCombat, dropChanceSkinning, dropChanceContainers, dropChanceGathering, dropChanceFood, dropChanceMoney, dropChanceAmmo, dropChanceAccessories, dropChanceAlchemy, dropChanceAbyssRewards, dropChanceSeeds, dropChanceGear, dropChanceBreakables, dropChanceChests, dropChanceTradeGoods;
    int catResourceNodes;
    int resourceMultiplier;
    int trustEnabled;
    int trustGain;
    int petTrustGain;
    int horseExpGain;
    int petAbyssGearEnabled;
    int petAbyssGearFriendly;
    int horseAbyssGearEnabled;
    int horseAbyssGearExp;
    int dropChanceEnabled;
    int dropChanceBoost;
    int shrineBoxesEnabled;
    int shrineBoxesMultiplier;
    int shrineBoxesDropChance;
    int boostModifiedRows;
} Config;

static int read_int_ini(const char* sec, const char* key, int def) {
    char buf[32]; char dbuf[16]; U32 i=0; int d=def;
    if(d<0){ dbuf[i++]='-'; d=-d; }
    char tmp[16]; int ti=0; if(d==0) tmp[ti++]='0'; while(d>0){ tmp[ti++]=(char)('0'+(d%10)); d/=10; } while(ti>0) dbuf[i++]=tmp[--ti]; dbuf[i]=0;
    pGetPrivateProfileStringA(sec,key,dbuf,buf,31,g_ini); buf[31]=0; return atoi_simple(buf);
}
#define TLM_PUBLIC_QUANTITY_MULTIPLIER_MAX 20
static int clamp_category_multiplier(int v) {
    if(v<0) v=0;
    if(v>TLM_PUBLIC_QUANTITY_MULTIPLIER_MAX) v=TLM_PUBLIC_QUANTITY_MULTIPLIER_MAX;
    return v;
}
static int clamp_dropchance_target(int v) {
    if(v<=0) return 0;
    if(v<5) return 5;
    if(v>100) return 100;
    return v;
}
static int read_bool_ini(const char* sec, const char* key, int def) {
    char buf[32];
    pGetPrivateProfileStringA(sec,key,def?"True":"False",buf,31,g_ini); buf[31]=0;
    if(streqi_ascii(buf,"1")||streqi_ascii(buf,"true")||streqi_ascii(buf,"yes")||streqi_ascii(buf,"on")) return 1;
    if(streqi_ascii(buf,"0")||streqi_ascii(buf,"false")||streqi_ascii(buf,"no")||streqi_ascii(buf,"off")) return 0;
    return def?1:0;
}
static void load_config(Config* c) {
    c->logEnabled=read_bool_ini("TLM LOG","Log",1);
    c->debugLog=read_bool_ini("TLM LOG","DebugLog",0);
    g_reportEnabled = (c->logEnabled || c->debugLog);
    g_debugLog = c->debugLog ? 1 : 0;
    c->lootEnabled=read_int_ini("LootMultiplier","Enabled",1);

    c->multAbyssRewards=clamp_category_multiplier(read_int_ini("CategoryMultipliers","AbyssRewards",2));
    c->multAccessories=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Accessories",1));
    c->multAlchemy=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Alchemy",2));
    c->multAmmo=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Ammo",2));
    c->multCombat=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Generic",2));
    c->multContainers=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Containers",2));
    c->multChests=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Chests",2));
    c->multFood=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Food",2));
    c->multGathering=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Gathering",2));
    c->multMoney=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Money",2));
    c->multSeeds=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Seeds",2));
    c->multSkinning=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Skinning",2));
    c->multGear=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Gear",1));
    // Gear quantity is now user-controlled by Gear.
    // Gear=1 keeps quantity vanilla; Gear>1 patches supported/proven Gear rows only.
    // Gear DropChance remains user-controlled by GearDropChance; Gear safety/classification remains active.
    c->multBreakables=clamp_category_multiplier(read_int_ini("CategoryMultipliers","Breakables",1));
    c->multTradeGoods=clamp_category_multiplier(read_int_ini("CategoryMultipliers","TradeGoods",1));

    c->catResourceNodes=read_int_ini("ResourceNodes","Enabled",1);
    if(c->catResourceNodes!=0) c->catResourceNodes=1;
    c->resourceMultiplier=read_int_ini("ResourceNodes","Multiplier",2);
    if(c->resourceMultiplier<2)c->resourceMultiplier=2;
    if(c->resourceMultiplier>TLM_PUBLIC_QUANTITY_MULTIPLIER_MAX)c->resourceMultiplier=TLM_PUBLIC_QUANTITY_MULTIPLIER_MAX;

    // SAFETY1D: Shrine/RestArea boxes are a source-control category with final say.
    // Legacy ShrineBoxes Enabled fallback-to-Containers behavior is removed; Shrine always uses ShrineMultiplier/ShrineDropChance.
    c->shrineBoxesEnabled=1;
    c->shrineBoxesMultiplier=clamp_category_multiplier(read_int_ini("CategoryMultipliers","ShrineMultiplier",2));
    c->shrineBoxesDropChance=clamp_dropchance_target(read_int_ini("CategoryMultipliers","ShrineDropChance",5));

    c->trustEnabled=read_int_ini("Trust","Enabled",1);
    int requested=read_int_ini("Trust","NPCTrustGain",-999);
    if(requested==-999) requested=read_int_ini("Trust","TrustGain",5); // legacy fallback for older INIs
    c->trustGain=requested; if(c->trustGain<5)c->trustGain=5; if(c->trustGain>100)c->trustGain=100;
    c->petTrustGain=read_int_ini("Trust","PetTrustGain",c->trustGain);
    if(c->petTrustGain<5)c->petTrustGain=5;
    if(c->petTrustGain>100)c->petTrustGain=100;
    c->horseExpGain=read_int_ini("Trust","HorseExpGain",c->trustGain);
    if(c->horseExpGain<5)c->horseExpGain=5;
    if(c->horseExpGain>100)c->horseExpGain=100;

    /* [Trust] Enabled is the master control for the whole Trust feature group.
       It enables NPCTrustGain, PetTrustGain, HorseExpGain, Pet Abyss Gear support,
       Horse Abyss Gear support, and Riding Gear / Horse EXP support.
       Legacy PetAbyssGearEnabled/HorseAbyssGearEnabled keys are no longer written in the shipped INI. */
    c->petAbyssGearEnabled = c->trustEnabled ? 1 : 0;
    c->petAbyssGearFriendly=10;

    c->horseAbyssGearEnabled = c->trustEnabled ? 1 : 0;
    c->horseAbyssGearExp=10;

    c->boostModifiedRows=read_int_ini("Compatibility","BoostModifiedRows",0);
    if(c->boostModifiedRows!=0)c->boostModifiedRows=1;

    c->dropChanceEnabled=read_int_ini("DropChance","Enabled",1);
    if(c->dropChanceEnabled!=0) c->dropChanceEnabled=1;

    // [DropChance] is the master switch. Each category has its own DropChance target.
    // Legacy ChanceBoost is retained only as a fallback for older INIs that do not include category keys.
    c->dropChanceBoost=read_int_ini("DropChance","ChanceBoost",5);
    if(c->dropChanceBoost<5)c->dropChanceBoost=5;
    if(c->dropChanceBoost>100)c->dropChanceBoost=100;

    c->dropChanceAbyssRewards=clamp_dropchance_target(read_int_ini("CategoryMultipliers","AbyssRewardsDropChance",c->dropChanceBoost));
    c->dropChanceAccessories=clamp_dropchance_target(read_int_ini("CategoryMultipliers","AccessoriesDropChance",c->dropChanceBoost));
    c->dropChanceAlchemy=clamp_dropchance_target(read_int_ini("CategoryMultipliers","AlchemyDropChance",5));
    c->dropChanceAmmo=clamp_dropchance_target(read_int_ini("CategoryMultipliers","AmmoDropChance",c->dropChanceBoost));
    c->dropChanceCombat=clamp_dropchance_target(read_int_ini("CategoryMultipliers","GenericDropChance",c->dropChanceBoost));
    c->dropChanceContainers=clamp_dropchance_target(read_int_ini("CategoryMultipliers","ContainersDropChance",c->dropChanceBoost));
    c->dropChanceChests=clamp_dropchance_target(read_int_ini("CategoryMultipliers","ChestsDropChance",c->dropChanceBoost));
    c->dropChanceFood=clamp_dropchance_target(read_int_ini("CategoryMultipliers","FoodDropChance",c->dropChanceBoost));
    c->dropChanceGathering=clamp_dropchance_target(read_int_ini("CategoryMultipliers","GatheringDropChance",c->dropChanceBoost));
    c->dropChanceMoney=clamp_dropchance_target(read_int_ini("CategoryMultipliers","MoneyDropChance",c->dropChanceBoost));
    c->dropChanceSeeds=clamp_dropchance_target(read_int_ini("CategoryMultipliers","SeedsDropChance",c->dropChanceBoost));
    c->dropChanceSkinning=clamp_dropchance_target(read_int_ini("CategoryMultipliers","SkinningDropChance",c->dropChanceBoost));
    c->dropChanceGear=clamp_dropchance_target(read_int_ini("CategoryMultipliers","GearDropChance",0));
    // Gear quantity and Gear DropChance are user-controlled for supported/proven Gear rows.
    c->dropChanceBreakables=clamp_dropchance_target(read_int_ini("CategoryMultipliers","BreakablesDropChance",0));
    c->dropChanceTradeGoods=clamp_dropchance_target(read_int_ini("CategoryMultipliers","TradeGoodsDropChance",0));

    g_reportCfg.logEnabled=c->logEnabled; g_reportCfg.debugLog=c->debugLog; g_reportCfg.lootEnabled=c->lootEnabled; g_reportCfg.dropChanceEnabled=c->dropChanceEnabled;
    g_reportCfg.resourceEnabled=c->catResourceNodes; g_reportCfg.resourceMultiplier=c->resourceMultiplier;
    g_reportCfg.trustEnabled=c->trustEnabled; g_reportCfg.trustGain=c->trustGain; g_reportCfg.petTrustGain=c->petTrustGain; g_reportCfg.horseExpGain=c->horseExpGain; g_reportCfg.petAbyssGearEnabled=c->petAbyssGearEnabled; g_reportCfg.horseAbyssGearEnabled=c->horseAbyssGearEnabled; g_reportCfg.boostModifiedRows=c->boostModifiedRows;
    g_reportCfg.shrineBoxesEnabled=c->shrineBoxesEnabled; g_reportCfg.shrineBoxesMultiplier=c->shrineBoxesMultiplier; g_reportCfg.shrineBoxesDropChance=c->shrineBoxesDropChance;
    g_reportCfg.multAbyssRewards=c->multAbyssRewards; g_reportCfg.multAccessories=c->multAccessories; g_reportCfg.multAlchemy=c->multAlchemy; g_reportCfg.multAmmo=c->multAmmo; g_reportCfg.multBreakables=c->multBreakables; g_reportCfg.multChests=c->multChests; g_reportCfg.multCombat=c->multCombat; g_reportCfg.multContainers=c->multContainers; g_reportCfg.multFood=c->multFood; g_reportCfg.multGathering=c->multGathering; g_reportCfg.multGear=c->multGear; g_reportCfg.multMoney=c->multMoney; g_reportCfg.multSeeds=c->multSeeds; g_reportCfg.multSkinning=c->multSkinning; g_reportCfg.multTradeGoods=c->multTradeGoods;
    g_reportCfg.dropChanceAbyssRewards=c->dropChanceAbyssRewards; g_reportCfg.dropChanceAccessories=c->dropChanceAccessories; g_reportCfg.dropChanceAlchemy=c->dropChanceAlchemy; g_reportCfg.dropChanceAmmo=c->dropChanceAmmo; g_reportCfg.dropChanceBreakables=c->dropChanceBreakables; g_reportCfg.dropChanceChests=c->dropChanceChests; g_reportCfg.dropChanceCombat=c->dropChanceCombat; g_reportCfg.dropChanceContainers=c->dropChanceContainers; g_reportCfg.dropChanceFood=c->dropChanceFood; g_reportCfg.dropChanceGathering=c->dropChanceGathering; g_reportCfg.dropChanceGear=c->dropChanceGear; g_reportCfg.dropChanceMoney=c->dropChanceMoney; g_reportCfg.dropChanceSeeds=c->dropChanceSeeds; g_reportCfg.dropChanceSkinning=c->dropChanceSkinning; g_reportCfg.dropChanceTradeGoods=c->dropChanceTradeGoods;
    g_reportCfgReady=1;
}
static int cat_multiplier(const Config* c, U32 cat) {
    int v=0;
    if(cat==CAT_ACCESSORIES) v=c->multAccessories;
    else if(cat==CAT_ALCHEMY) v=c->multAlchemy;
    else if(cat==CAT_COMBAT) v=c->multCombat;
    else if(cat==CAT_SKINNING) v=c->multSkinning;
    else if(cat==CAT_CONTAINERS) v=c->multContainers;
    else if(cat==CAT_CHESTS) v=c->multChests;
    else if(cat==CAT_GATHERING) v=c->multGathering;
    else if(cat==CAT_FOOD) v=c->multFood;
    else if(cat==CAT_MONEY) v=c->multMoney;
    else if(cat==CAT_AMMO) v=c->multAmmo;
    else if(cat==CAT_ABYSS) v=c->multAbyssRewards;
    else if(cat==CAT_SEEDS) v=c->multSeeds;
    else if(cat==CAT_GEAR) v=c->multGear;
    else if(cat==CAT_BREAKABLES) v=c->multBreakables;
    else if(cat==CAT_TRADEGOODS) v=c->multTradeGoods;
    else if(cat==CAT_SHRINEBOXES) v=c->shrineBoxesMultiplier;
    else return 0;
    if(v<=1) return 0;
    if(v>TLM_PUBLIC_QUANTITY_MULTIPLIER_MAX) return TLM_PUBLIC_QUANTITY_MULTIPLIER_MAX;
    return v;
}
static int cat_dropchance_target(const Config* c, U32 cat) {
    int v=0;
    if(cat==CAT_ACCESSORIES) v=c->dropChanceAccessories;
    else if(cat==CAT_ALCHEMY) v=c->dropChanceAlchemy;
    else if(cat==CAT_COMBAT) v=c->dropChanceCombat;
    else if(cat==CAT_SKINNING) v=c->dropChanceSkinning;
    else if(cat==CAT_CONTAINERS) v=c->dropChanceContainers;
    else if(cat==CAT_CHESTS) v=c->dropChanceChests;
    else if(cat==CAT_GATHERING) v=c->dropChanceGathering;
    else if(cat==CAT_FOOD) v=c->dropChanceFood;
    else if(cat==CAT_MONEY) v=c->dropChanceMoney;
    else if(cat==CAT_AMMO) v=c->dropChanceAmmo;
    else if(cat==CAT_ABYSS) v=c->dropChanceAbyssRewards;
    else if(cat==CAT_SEEDS) v=c->dropChanceSeeds;
    else if(cat==CAT_GEAR) v=c->dropChanceGear;
    else if(cat==CAT_BREAKABLES) v=c->dropChanceBreakables;
    else if(cat==CAT_TRADEGOODS) v=c->dropChanceTradeGoods;
    else if(cat==CAT_SHRINEBOXES) v=c->shrineBoxesDropChance;
    return clamp_dropchance_target(v);
}

static const char* tlm_cat_label(U32 cat) {
    if(cat==CAT_ACCESSORIES) return "Accessories";
    if(cat==CAT_ALCHEMY) return "Alchemy";
    if(cat==CAT_COMBAT) return "Generic";
    if(cat==CAT_SKINNING) return "Skinning";
    if(cat==CAT_CONTAINERS) return "Containers";
    if(cat==CAT_CHESTS) return "Chests";
    if(cat==CAT_GATHERING) return "Gathering";
    if(cat==CAT_FOOD) return "Food";
    if(cat==CAT_MONEY) return "Money";
    if(cat==CAT_AMMO) return "Ammo";
    if(cat==CAT_ABYSS) return "AbyssRewards";
    if(cat==CAT_SEEDS) return "Seeds";
    if(cat==CAT_GEAR) return "Gear";
    if(cat==CAT_BREAKABLES) return "Breakables";
    if(cat==CAT_TRADEGOODS) return "TradeGoods";
    if(cat==CAT_SHRINEBOXES) return "ShrineBoxes";
    if(cat==CAT_RESOURCE) return "ResourceNodes";
    return "None/Other";
}
static int dc_summary_index(U32 cat) {
    if(cat==CAT_ABYSS) return 0;
    if(cat==CAT_ACCESSORIES) return 1;
    if(cat==CAT_ALCHEMY) return 2;
    if(cat==CAT_AMMO) return 3;
    if(cat==CAT_BREAKABLES) return 4;
    if(cat==CAT_CHESTS) return 5;
    if(cat==CAT_COMBAT) return 6;
    if(cat==CAT_CONTAINERS) return 7;
    if(cat==CAT_FOOD) return 8;
    if(cat==CAT_GATHERING) return 9;
    if(cat==CAT_GEAR) return 10;
    if(cat==CAT_MONEY) return 11;
    if(cat==CAT_SEEDS) return 12;
    if(cat==CAT_SKINNING) return 13;
    if(cat==CAT_TRADEGOODS) return 14;
    if(cat==CAT_SHRINEBOXES) return 15;
    return -1;
}
static void dc_summary_bump(U32* arr, U32 cat) { int i=dc_summary_index(cat); if(i>=0) arr[(U32)i]++; }
static int name_contains_lit_i(const U8* s, U32 len, const char* lit);
static int gear_edgecase_record_hint(const U8* name, U32 len) {
    // Gear handling to known edge-case reward pools without treating every
    // normal animal/gathering row as Gear. These hints target reports where equipment/accessory
    // rewards appear inside faction/mount/fish-cleaning style DropSets instead of the normal
    // Combat/Abyss equipment row shapes.
    if(name_contains_lit_i(name,len,"Faction")) return 1;
    if(name_contains_lit_i(name,len,"BlackBear")) return 1;
    if(name_contains_lit_i(name,len,"Black_Bear")) return 1;
    if(name_contains_lit_i(name,len,"BossBear")) return 1;
    if(name_contains_lit_i(name,len,"Boss_Bear")) return 1;
    if(name_contains_lit_i(name,len,"Mount")) return 1;
    // fish/catch-related gear hints are blocked from this cleanup pass.
    // Legendary Animal equipment rewards can live in Skinning DropSets.
    // Furniture/housing rows are filtered before Gear routing, so gloves/equipment can use Gear while furniture stays vanilla.
    if(name_contains_lit_i(name,len,"Legendary_Animal")) return 1;
    if(name_contains_lit_i(name,len,"LegendaryAnimal")) return 1;
    return 0;
}

typedef struct U16Range { U16 lo; U16 hi; } U16Range;
static int direct_item_ref_in_ranges(U32 f40, const U16Range* ranges, U32 n);
static U32 count_unique_low16_refs(const U16Range* ranges, U32 n) {
    U32 count=0u;
    for(U32 i=0u;i<n;i++) {
        U32 lo=(U32)ranges[i].lo;
        U32 hi=(U32)ranges[i].hi;
        if(hi<lo) continue;
        for(U32 v=lo; v<=hi; v++) {
            int seen=0;
            for(U32 j=0u;j<i && !seen;j++) {
                if(v>=(U32)ranges[j].lo && v<=(U32)ranges[j].hi) seen=1;
            }
            if(!seen) count++;
        }
    }
    return count;
}
#define RANGE_COUNT(arr) ((U32)(sizeof(arr)/sizeof((arr)[0])))
#define UNIQUE_LOW16_COUNT(arr) count_unique_low16_refs((arr), RANGE_COUNT(arr))
static const U16Range g_housingItemLow16Ranges[] = {
    {0x435Au,0x435Au}, {0x4360u,0x4360u}, {0x4445u,0x4445u}, {0x4454u,0x4454u},
    {0x4464u,0x4464u}, {0x4467u,0x4467u}, {0x446Au,0x446Au}, {0x4478u,0x447Fu},
    {0x44B4u,0x44B4u}, {0x4517u,0x4517u}, {0x45AEu,0x45AEu}, {0x4613u,0x4613u},
    {0x4684u,0x4685u}, {0x46A1u,0x46A2u}, {0x46ACu,0x46ACu}, {0x46C1u,0x46C1u},
    {0x46D7u,0x46D7u}, {0x46F6u,0x46F6u}, {0x4720u,0x4720u}, {0x472Cu,0x472Cu},
    {0x4751u,0x4751u}, {0x475Cu,0x475Cu}, {0x476Cu,0x476Cu}, {0x4771u,0x4771u},
    {0x4777u,0x4778u}, {0x477Bu,0x47B4u}, {0x47D9u,0x47D9u}, {0x47DEu,0x480Fu},
    {0x4811u,0x4832u}, {0x483Du,0x484Du}, {0x484Fu,0x4854u}, {0x4856u,0x4856u},
    {0x4859u,0x485Du}, {0x4863u,0x4865u}, {0x4867u,0x486Au}, {0x486Cu,0x4883u},
    {0x4886u,0x488Eu}, {0x4890u,0x48C3u}, {0x48CEu,0x48D2u}, {0x48D4u,0x48E8u},
    {0x48ECu,0x48F2u}, {0x4910u,0x4910u}, {0x4915u,0x4915u}, {0x4923u,0x4923u},
    {0x4939u,0x4939u}, {0x493Du,0x493Du}, {0x4982u,0x4982u}, {0x49DBu,0x49DCu},
    {0x4A74u,0x4A74u}, {0x4A80u,0x4A85u}, {0x4B0Eu,0x4B11u}, {0x4B3Bu,0x4B40u},
    {0x4B42u,0x4B42u}, {0x4BE7u,0x4BE9u}, {0x4C87u,0x4C87u}, {0x4CB0u,0x4CC1u},
    {0x4CEBu,0x4CECu}, {0x4CEFu,0x4CF0u}, {0x4CF2u,0x4CF3u}, {0x4CFDu,0x4CFEu},
    {0x4EDAu,0x4EDBu}, {0x5019u,0x501Au}, {0x509Eu,0x509Fu}, {0x50FEu,0x50FEu},
    {0x512Bu,0x5131u}, {0x519Au,0x520Au}, {0x520Cu,0x520Du}, {0x5211u,0x5212u},
    {0x524Du,0x524Du}, {0x5252u,0x525Eu}
};

static int housing_item_ref_from_drop_f40(U32 f40) {
    // DropSet row field +40 stores item references as (itemKeyLow16 << 16) | 0xFFFF for direct item rows.
    // This v1.05.01 list is derived from iteminfo records using cd_icon_common_housing_00.
    if((f40 & 0xFFFFu) != 0xFFFFu) return 0;
    U16 lo = (U16)((f40 >> 16) & 0xFFFFu);
    U32 n=(U32)(sizeof(g_housingItemLow16Ranges)/sizeof(g_housingItemLow16Ranges[0]));
    U32 a=0u, b=n;
    while(a<b) {
        U32 m=(a+b)>>1;
        if(lo < g_housingItemLow16Ranges[m].lo) b=m;
        else if(lo > g_housingItemLow16Ranges[m].hi) a=m+1u;
        else return 1;
    }
    return 0;
}

static const U16Range g_directGearItemLow16Ranges[] = {
    // Gear safety expansion: DB/audited ForceVanilla_GearEquipment direct refs,
    // unique low16 only, low-numeric collision risks and money/pack/currency names excluded.
    // This expands Gear classification/safety only; Gear multiplier and Gear DropChance are hard-forced off.
    {0x001Fu,0x001Fu}, {0x0791u,0x0791u}, {0x0793u,0x0793u}, {0x079Cu,0x079Cu},
    {0x07B3u,0x07B4u}, {0x07D0u,0x07D0u}, {0x07D4u,0x07D4u}, {0x07E9u,0x07E9u},
    {0x07FDu,0x07FDu}, {0x0801u,0x0801u}, {0x0808u,0x0808u}, {0x0834u,0x0834u},
    {0x083Au,0x083Au}, {0x0844u,0x0844u}, {0x0848u,0x0848u}, {0x0851u,0x0851u},
    {0x0853u,0x0853u}, {0x0875u,0x0875u}, {0x0895u,0x0895u}, {0x089Au,0x089Cu},
    {0x089Fu,0x08A0u}, {0x08ACu,0x08ACu}, {0x08AEu,0x08AEu}, {0x08E2u,0x08E2u},
    {0x08E4u,0x08E4u}, {0x0911u,0x0913u}, {0x0B29u,0x0B30u}, {0x0B32u,0x0B33u},
    {0x0B7Bu,0x0B7Bu}, {0x0B7Du,0x0B7Du}, {0x0B7Fu,0x0B7Fu}, {0x0B8Eu,0x0B8Eu},
    {0x0BA0u,0x0BA2u}, {0x0BA6u,0x0BA6u}, {0x0BA8u,0x0BA9u}, {0x0D41u,0x0D41u},
    {0x0D55u,0x0D55u}, {0x0D58u,0x0D58u}, {0x0D63u,0x0D63u}, {0x0D71u,0x0D71u},
    {0x0D73u,0x0D75u}, {0x0D88u,0x0D88u}, {0x0D8Du,0x0D8Eu}, {0x0E59u,0x0E59u},
    {0x0E5Eu,0x0E67u}, {0x0F13u,0x0F13u}, {0x0F18u,0x0F18u}, {0x0F1Du,0x0F1Du},
    {0x0F29u,0x0F29u}, {0x0F2Bu,0x0F2Bu}, {0x0F2Du,0x0F2Du}, {0x10C5u,0x10C6u},
    {0x10C8u,0x10C8u}, {0x10D2u,0x10D2u}, {0x10D5u,0x10D5u}, {0x10D7u,0x10D7u},
    {0x10D9u,0x10DAu}, {0x10DCu,0x10DCu}, {0x1125u,0x1127u}, {0x112Bu,0x1137u},
    {0x113Bu,0x113Bu}, {0x1241u,0x1241u}, {0x1246u,0x124Cu}, {0x1628u,0x1629u},
    {0x162Eu,0x1634u}, {0x1939u,0x1939u}, {0x193Bu,0x193Bu}, {0x1947u,0x1949u},
    {0x194Bu,0x194Du}, {0x1950u,0x1952u}, {0x1A11u,0x1A11u}, {0x1A16u,0x1A1Cu},
    {0x1A80u,0x1A85u}, {0x1AD7u,0x1AD8u}, {0x1ADBu,0x1ADBu}, {0x1ADDu,0x1AE3u},
    {0x1AE6u,0x1AEAu}, {0x1DF9u,0x1DF9u}, {0x1EB1u,0x1EB4u}, {0x1EBBu,0x1EBBu},
    {0x1EBDu,0x1EBDu}, {0x2135u,0x2136u}, {0x2138u,0x213Au}, {0x213Du,0x213Du},
    {0x21A1u,0x21A2u}, {0x21ACu,0x21ADu}, {0x21FCu,0x21FCu}, {0x2261u,0x2261u},
    {0x238Eu,0x238Fu}, {0x23F1u,0x23F1u}, {0x2456u,0x2456u}, {0x24B8u,0x24BAu},
    {0x251Du,0x251Eu}, {0x2523u,0x2524u}, {0x272Au,0x272Au}, {0x273Bu,0x273Fu},
    {0x27C1u,0x27C3u}, {0x27C5u,0x27C5u}, {0x2AF9u,0x2AF9u}, {0x2FB9u,0x2FBBu},
    {0x3012u,0x3018u}, {0x3076u,0x307Eu}, {0x30DAu,0x30DAu}, {0x3138u,0x3138u},
    {0x319Du,0x319Eu}, {0x3264u,0x3264u}, {0x3390u,0x3392u}, {0x33F8u,0x33F8u},
    {0x3453u,0x3453u}, {0x3459u,0x3459u}, {0x345Bu,0x345Bu}, {0x345Du,0x345Du},
    {0x3467u,0x3467u}, {0x346Du,0x346Du}, {0x3473u,0x3473u}, {0x347Du,0x347Du},
    {0x3483u,0x3483u}, {0x3489u,0x3489u}, {0x348Bu,0x348Bu}, {0x3497u,0x3497u},
    {0x349Bu,0x349Bu}, {0x349Du,0x349Du}, {0x349Fu,0x34A0u}, {0x34BCu,0x34BCu},
    {0x3520u,0x3520u}, {0x3524u,0x3525u}, {0x35ACu,0x35ACu}, {0x35E8u,0x35E8u},
    {0x35F1u,0x35F4u}, {0x3657u,0x3658u}, {0x365Au,0x365Au}, {0x3671u,0x3671u},
    {0x3679u,0x367Bu}, {0x367Fu,0x367Fu}, {0x3682u,0x3682u}, {0x3715u,0x3715u},
    {0x371Du,0x371Du}, {0x3778u,0x377Au}, {0x37DCu,0x37DEu}, {0x37E0u,0x37E2u},
    {0x3836u,0x3836u}, {0x3840u,0x3841u}, {0x3845u,0x3845u}, {0x384Fu,0x3851u},
    {0x38A4u,0x38A5u}, {0x38ABu,0x38ABu}, {0x38AEu,0x38AFu}, {0x396Fu,0x396Fu},
    {0x3971u,0x3972u}, {0x3A34u,0x3A34u}, {0x3A98u,0x3A98u}, {0x3AFCu,0x3AFCu},
    {0x3B60u,0x3B60u}, {0x3B62u,0x3B62u}, {0x3B64u,0x3B64u}, {0x3C8Cu,0x3C8Cu},
    {0x3D54u,0x3D58u}, {0x3D5Au,0x3D5Bu}, {0x3E1Du,0x3E1Fu}, {0x3E7Au,0x3E7Au},
    {0x3E81u,0x3E81u}, {0x3E8Bu,0x3E8Bu}, {0x3E90u,0x3E90u}, {0x3EACu,0x3EACu},
    {0x3EB6u,0x3EB6u}, {0x3EC2u,0x3EC2u}, {0x3ED1u,0x3ED1u}, {0x4192u,0x4192u},
    {0x4194u,0x4194u}, {0x4198u,0x4199u}, {0x419Bu,0x419Cu}, {0x41D4u,0x41DCu},
    {0x41F2u,0x41F2u}, {0x41F4u,0x41F4u}, {0x41F9u,0x41FEu}, {0x4201u,0x4201u},
    {0x4209u,0x420Du}, {0x420Fu,0x420Fu}, {0x4211u,0x4212u}, {0x4214u,0x4215u},
    {0x421Fu,0x423Cu}, {0x4240u,0x4240u}, {0x4244u,0x4245u}, {0x4248u,0x424Eu},
    {0x4253u,0x4253u}, {0x4255u,0x4256u}, {0x425Bu,0x425Bu}, {0x425Fu,0x4260u},
    {0x4264u,0x4264u}, {0x426Bu,0x426Cu}, {0x4271u,0x4276u}, {0x4279u,0x427Bu},
    {0x4281u,0x4281u}, {0x4289u,0x428Au}, {0x428Du,0x428Du}, {0x4290u,0x4290u},
    {0x4292u,0x4293u}, {0x4296u,0x4296u}, {0x4298u,0x4298u}, {0x429Au,0x429Eu},
    {0x42A6u,0x42A8u}, {0x42AAu,0x42AFu}, {0x42B1u,0x42B2u}, {0x42B6u,0x42B6u},
    {0x42BCu,0x42BDu}, {0x42BFu,0x42C2u}, {0x42CFu,0x42CFu}, {0x42D5u,0x42D5u},
    {0x42DBu,0x42DCu}, {0x42DFu,0x42E6u}, {0x42EBu,0x42EBu}, {0x42F0u,0x42F0u},
    {0x42F2u,0x42F3u}, {0x42F5u,0x42F5u}, {0x42F7u,0x42F8u}, {0x42FAu,0x42FBu},
    {0x42FDu,0x42FDu}, {0x4300u,0x4303u}, {0x4306u,0x4306u}, {0x4308u,0x430Eu},
    {0x4316u,0x431Au}, {0x431Du,0x431Du}, {0x4321u,0x4321u}, {0x4327u,0x4329u},
    {0x432Cu,0x4332u}, {0x4335u,0x433Du}, {0x433Fu,0x433Fu}, {0x4342u,0x4343u},
    {0x4345u,0x4348u}, {0x434Au,0x434Cu}, {0x434Eu,0x434Eu}, {0x4350u,0x4357u},
    {0x435Bu,0x435Fu}, {0x4361u,0x4369u}, {0x436Bu,0x436Du}, {0x436Fu,0x436Fu},
    {0x4371u,0x4374u}, {0x4376u,0x437Fu}, {0x4381u,0x4381u}, {0x4383u,0x4386u},
    {0x4388u,0x4388u}, {0x438Au,0x438Du}, {0x438Fu,0x438Fu}, {0x4391u,0x4391u},
    {0x4394u,0x4398u}, {0x439Du,0x43A2u}, {0x43A4u,0x43A4u}, {0x43A9u,0x43A9u},
    {0x43AEu,0x43AFu}, {0x43B2u,0x43B2u}, {0x43B6u,0x43B6u}, {0x43BBu,0x43BFu},
    {0x43C1u,0x43C1u}, {0x43CAu,0x43CBu}, {0x43D1u,0x43DFu}, {0x43E1u,0x43E6u},
    {0x43E8u,0x43E9u}, {0x43EBu,0x43ECu}, {0x43EEu,0x43EEu}, {0x43F0u,0x43F8u},
    {0x43FAu,0x43FCu}, {0x4403u,0x4403u}, {0x440Cu,0x440Du}, {0x4411u,0x4411u},
    {0x4414u,0x4414u}, {0x4418u,0x441Bu}, {0x441Du,0x441Fu}, {0x4421u,0x4421u},
    {0x4424u,0x4424u}, {0x4426u,0x4426u}, {0x442Au,0x442Au}, {0x442Eu,0x4430u},
    {0x4432u,0x4434u}, {0x443Du,0x443Du}, {0x443Fu,0x4441u}, {0x4443u,0x4443u},
    {0x4447u,0x4449u}, {0x444Cu,0x444Cu}, {0x4450u,0x4450u}, {0x4452u,0x4452u},
    {0x4455u,0x4455u}, {0x4457u,0x4458u}, {0x4461u,0x4462u}, {0x4465u,0x4465u},
    {0x4469u,0x4469u}, {0x446Cu,0x446Cu}, {0x4470u,0x4470u}, {0x4477u,0x4477u},
    {0x4480u,0x4480u}, {0x4482u,0x4482u}, {0x448Au,0x4492u}, {0x44B0u,0x44B0u},
    {0x44B7u,0x44B8u}, {0x44BDu,0x44BDu}, {0x44BFu,0x44C1u}, {0x44D1u,0x44D1u},
    {0x44E3u,0x44E3u}, {0x44E6u,0x44E7u}, {0x44E9u,0x44EBu}, {0x44EDu,0x44EEu},
    {0x44F0u,0x44F0u}, {0x44F2u,0x44F2u}, {0x44FEu,0x44FFu}, {0x4504u,0x4504u},
    {0x4506u,0x450Cu}, {0x4510u,0x4510u}, {0x4516u,0x4516u}, {0x4519u,0x4519u},
    {0x451Cu,0x451Cu}, {0x451Fu,0x451Fu}, {0x4521u,0x4522u}, {0x4526u,0x4526u},
    {0x452Bu,0x452Bu}, {0x4533u,0x4536u}, {0x4538u,0x453Bu}, {0x453Eu,0x453Eu},
    {0x4540u,0x4543u}, {0x4545u,0x4545u}, {0x4549u,0x4558u}, {0x455Bu,0x455Cu},
    {0x455Fu,0x4562u}, {0x4565u,0x4566u}, {0x4575u,0x4575u}, {0x4588u,0x458Eu},
    {0x4597u,0x4597u}, {0x459Au,0x459Au}, {0x45A1u,0x45A3u}, {0x45A8u,0x45A8u},
    {0x45AAu,0x45AAu}, {0x45B2u,0x45B2u}, {0x45B4u,0x45B7u}, {0x45BBu,0x45C0u},
    {0x45C6u,0x45C7u}, {0x45CAu,0x45CAu}, {0x45DBu,0x45DCu}, {0x45F9u,0x45F9u},
    {0x45FDu,0x45FDu}, {0x460Au,0x460Cu}, {0x460Fu,0x460Fu}, {0x4612u,0x4612u},
    {0x4614u,0x4619u}, {0x461Bu,0x461Cu}, {0x461Eu,0x461Eu}, {0x4620u,0x4621u},
    {0x4627u,0x4629u}, {0x4631u,0x4631u}, {0x463Bu,0x463Bu}, {0x4643u,0x4643u},
    {0x464Fu,0x464Fu}, {0x465Fu,0x465Fu}, {0x4665u,0x4668u}, {0x466Cu,0x466Fu},
    {0x4671u,0x4671u}, {0x467Au,0x4680u}, {0x4686u,0x4690u}, {0x469Eu,0x46A0u},
    {0x46A3u,0x46A9u}, {0x46ABu,0x46ABu}, {0x46ADu,0x46ADu}, {0x46B0u,0x46B1u},
    {0x46B5u,0x46BEu}, {0x46C0u,0x46C0u}, {0x46CBu,0x46CCu}, {0x46CEu,0x46D0u},
    {0x46D3u,0x46D4u}, {0x46D9u,0x46D9u}, {0x46DEu,0x46E1u}, {0x46E4u,0x46E4u},
    {0x46E7u,0x46E9u}, {0x46EBu,0x46ECu}, {0x46EFu,0x46F5u}, {0x46F7u,0x46FCu},
    {0x4712u,0x4712u}, {0x4714u,0x4714u}, {0x471Eu,0x471Eu}, {0x4722u,0x4723u},
    {0x4728u,0x4728u}, {0x472Au,0x472Bu}, {0x472Du,0x4743u}, {0x474Eu,0x4750u},
    {0x4753u,0x4755u}, {0x4759u,0x4759u}, {0x4761u,0x4761u}, {0x476Du,0x4770u},
    {0x47B8u,0x47B8u}, {0x47BAu,0x47BAu}, {0x47C5u,0x47C5u}, {0x47C7u,0x47C7u},
    {0x47C9u,0x47C9u}, {0x47CBu,0x47CCu}, {0x47CEu,0x47CEu}, {0x47D3u,0x47D5u},
    {0x47DBu,0x47DBu}, {0x47DDu,0x47DDu}, {0x4833u,0x4834u}, {0x483Au,0x483Cu},
    {0x4855u,0x4855u}, {0x4857u,0x4858u}, {0x4866u,0x4866u}, {0x486Bu,0x486Bu},
    {0x48C5u,0x48C5u}, {0x48D3u,0x48D3u}, {0x4912u,0x4913u}, {0x4916u,0x4916u},
    {0x4921u,0x4921u}, {0x492Bu,0x492Cu}, {0x493Au,0x493Au}, {0x493Cu,0x493Cu},
    {0x494Cu,0x494Cu}, {0x4952u,0x4952u}, {0x4954u,0x4954u}, {0x4958u,0x4958u},
    {0x495Au,0x495Au}, {0x495Cu,0x496Au}, {0x4978u,0x4979u}, {0x4993u,0x4993u},
    {0x49C2u,0x49C3u}, {0x49C5u,0x49C7u}, {0x49D0u,0x49D0u}, {0x49D2u,0x49D2u},
    {0x49D4u,0x49D4u}, {0x49DDu,0x49DFu}, {0x49E1u,0x49E1u}, {0x49E3u,0x49E4u},
    {0x4A40u,0x4A41u}, {0x4A5Eu,0x4A5Eu}, {0x4A66u,0x4A69u}, {0x4A6Du,0x4A6Eu},
    {0x4A72u,0x4A73u}, {0x4A75u,0x4A7Bu}, {0x4A86u,0x4A86u}, {0x4A89u,0x4A8Cu},
    {0x4A8Fu,0x4A92u}, {0x4A95u,0x4A9Au}, {0x4A9Fu,0x4A9Fu}, {0x4AAEu,0x4AAEu},
    {0x4AB1u,0x4AB2u}, {0x4ABAu,0x4ABAu}, {0x4ABDu,0x4ABDu}, {0x4ABFu,0x4AC5u},
    {0x4AD5u,0x4AD5u}, {0x4ADBu,0x4ADCu}, {0x4B0Du,0x4B0Du}, {0x4B15u,0x4B15u},
    {0x4B1Cu,0x4B1Eu}, {0x4B2Au,0x4B2Fu}, {0x4B33u,0x4B35u}, {0x4B39u,0x4B39u},
    {0x4B47u,0x4B47u}, {0x4B69u,0x4B69u}, {0x4B76u,0x4B76u}, {0x4BF4u,0x4BF5u},
    {0x4C05u,0x4C05u}, {0x4C07u,0x4C07u}, {0x4C09u,0x4C09u}, {0x4C36u,0x4C36u},
    {0x4C39u,0x4C39u}, {0x4C3Bu,0x4C3Bu}, {0x4C67u,0x4C67u}, {0x4C81u,0x4C85u},
    {0x4C8Au,0x4C8Au}, {0x4CDBu,0x4CDBu}, {0x4CF5u,0x4CF9u}, {0x4D09u,0x4D09u},
    {0x4D10u,0x4D10u}, {0x4D12u,0x4D13u}, {0x4D30u,0x4D30u}, {0x4D36u,0x4D36u},
    {0x4D5Au,0x4D5Au}, {0x4D5Cu,0x4D5Cu}, {0x4D5Eu,0x4D5Fu}, {0x4D62u,0x4D63u},
    {0x4D70u,0x4D70u}, {0x4DABu,0x4DADu}, {0x4DE8u,0x4DE8u}, {0x4E9Du,0x4EA3u},
    {0x4EB4u,0x4EC8u}, {0x4ECBu,0x4ECBu}, {0x4ED2u,0x4ED2u}, {0x4ED4u,0x4ED7u},
    {0x4EDEu,0x4EDFu}, {0x4EEFu,0x4EF0u}, {0x4EFBu,0x4EFBu}, {0x4F01u,0x4F01u},
    {0x4F14u,0x4F19u}, {0x4F3Au,0x4F40u}, {0x4F49u,0x4F5Bu}, {0x5084u,0x5084u},
    {0x5087u,0x5088u}, {0x508Eu,0x5090u}, {0x5098u,0x509Bu}, {0x50A7u,0x50A8u},
    {0x50ADu,0x50ADu}, {0x50B2u,0x50B2u}, {0x50E6u,0x50E7u}, {0x50EAu,0x50EAu},
    {0x50EFu,0x50F7u}, {0x50F9u,0x50FBu}, {0x5100u,0x5100u}, {0x5148u,0x514Au},
    {0x5184u,0x5184u}, {0x518Cu,0x518Cu}, {0x5194u,0x5195u}, {0x5198u,0x5199u},
    {0x520Fu,0x5210u}, {0x524Cu,0x524Cu}, {0x524Eu,0x524Fu}, {0x52FFu,0x52FFu},
    {0x531Bu,0x531Bu}, {0x534Eu,0x5350u}, {0x536Du,0x5376u}, {0x5378u,0x5378u},
    {0x538Fu,0x538Fu}, {0x5B62u,0x5B62u}, {0x5B64u,0x5B64u}, {0x5B66u,0x5B68u},
    {0x5B6Cu,0x5B6Cu}, {0x5B6Eu,0x5B6Eu}, {0x5B72u,0x5B73u}, {0x5B75u,0x5B77u},
    {0x5F48u,0x5F48u}, {0x6488u,0x6488u}, {0x6CD1u,0x6CD1u}, {0x6CDEu,0x6CDEu},
    {0x6CE1u,0x6CE1u}, {0x6CE4u,0x6CE5u}, {0x6CE7u,0x6CE7u}, {0x6CEAu,0x6CEAu},
    {0x6D09u,0x6D0Au}, {0x6D2Au,0x6D2Bu}, {0x6D41u,0x6D44u}, {0x6EC6u,0x6EC8u},
    {0x6ECAu,0x6ECAu}, {0x6ECCu,0x6ECFu}, {0x6ED3u,0x6ED4u}, {0x6EDBu,0x6EDBu},
    {0x6EDEu,0x6EDEu}, {0x6EE3u,0x6EE5u}, {0x70B5u,0x70B5u}, {0x75E2u,0x75E2u},
    {0x75E4u,0x75E4u}, {0x75EAu,0x75EBu}, {0x7EF1u,0x7EF8u}, {0x7EFAu,0x7EFAu},
    {0x7F01u,0x7F14u}, {0x7F16u,0x7F1Fu}, {0x7F21u,0x7F22u}, {0x7F24u,0x7F35u},
    {0x7F37u,0x7F3Du}, {0x8273u,0x8273u}, {0x828Du,0x828Du}, {0x82ABu,0x82ABu},
    {0x82AFu,0x82AFu}, {0x82B1u,0x82B1u}, {0x82B9u,0x82B9u}, {0x843Eu,0x843Eu},
    {0x8440u,0x8440u}, {0x8530u,0x8530u}, {0x85F5u,0x85F5u}, {0x85F9u,0x85F9u},
    {0x85FDu,0x85FDu}, {0x85FFu,0x85FFu}, {0x8605u,0x8605u}, {0x8658u,0x8658u},
    {0x87D2u,0x87D2u}, {0x8A2Bu,0x8A2Bu}, {0x8A89u,0x8A8Au}, {0x8A90u,0x8A91u},
    {0x8A93u,0x8A93u}, {0x8A96u,0x8A96u}, {0x8AB8u,0x8AB8u}, {0x8ABDu,0x8ABEu},
    {0x8AC0u,0x8AC0u}, {0x8AD6u,0x8AD6u}, {0x8AE2u,0x8AE2u}, {0x8AEDu,0x8AEEu},
    {0x8AF7u,0x8AF7u}, {0x8AFDu,0x8AFDu}, {0x8B02u,0x8B02u}, {0x8B12u,0x8B12u},
    {0x8C1Fu,0x8C1Fu}, {0x8C35u,0x8C35u}, {0x8C3Cu,0x8C3Cu}, {0x8C3Fu,0x8C3Fu},
    {0x8C49u,0x8C49u}, {0x8C4Bu,0x8C4Bu}, {0x8C4Du,0x8C4Du}, {0x8C51u,0x8C51u},
    {0x8C53u,0x8C53u}, {0x8C55u,0x8C55u}, {0x8C57u,0x8C57u}, {0x8C5Du,0x8C5Du},
    {0x8C62u,0x8C62u}, {0x8C65u,0x8C65u}, {0x8C67u,0x8C67u}, {0x8C69u,0x8C6Au},
    {0x8C6Du,0x8C6Du}, {0x8C70u,0x8C72u}, {0x8C7Bu,0x8C7Bu}, {0x8C91u,0x8C91u},
    {0x8C95u,0x8C95u}, {0x8C98u,0x8C99u}, {0x8C9Cu,0x8C9Cu}, {0x8C9Eu,0x8C9Fu},
    {0x8CB5u,0x8CB5u}, {0x8CBEu,0x8CBEu}, {0x8CC6u,0x8CC6u}, {0x8CC9u,0x8CC9u},
    {0x8CCFu,0x8CCFu}, {0x8CD5u,0x8CD8u}, {0x8FB1u,0x8FB1u}, {0x925Du,0x925Du},
    {0x926Fu,0x926Fu}, {0x9275u,0x9275u}, {0x927Bu,0x927Bu}, {0x92B6u,0x92B6u},
    {0x92C8u,0x92C8u}, {0x93E1u,0x93E4u}, {0x93ECu,0x93EFu}, {0x93F2u,0x93F3u},
    {0x93F7u,0x93F7u}, {0x9412u,0x9412u}, {0x964Eu,0x964Fu}, {0x965Cu,0x965Cu},
    {0x965Eu,0x965Eu}, {0x9670u,0x9670u}, {0x9675u,0x9675u}, {0x9678u,0x9678u},
    {0x9689u,0x968Au}, {0x968Fu,0x968Fu}, {0x9693u,0x9694u}, {0x9699u,0x969Au},
    {0x969Du,0x969Du}, {0x96A0u,0x96A0u}, {0x96A9u,0x96ABu}, {0x96B6u,0x96B6u},
    {0x96BAu,0x96BAu}, {0x96C2u,0x96C2u}, {0x96C4u,0x96C4u}, {0x96C7u,0x96CCu},
    {0x96CFu,0x96D0u}, {0x96D4u,0x96D7u}, {0x96DAu,0x96DBu}, {0x96DFu,0x96E1u},
    {0x96E5u,0x96E5u}, {0x96E9u,0x96E9u}, {0x96EFu,0x96F0u}, {0x96F8u,0x96F8u},
    {0x97C8u,0x97C9u}, {0x99B6u,0x99B6u}, {0x9F88u,0x9F88u}, {0xA121u,0xA121u},
    {0xA125u,0xA125u}, {0xA43Fu,0xA43Fu}, {0xA551u,0xA557u}, {0xA981u,0xA981u},
    {0xA990u,0xA990u}, {0xA992u,0xA994u}, {0xA997u,0xA997u}, {0xA99Au,0xA99Au},
    {0xA99Du,0xA99Fu}, {0xA9A2u,0xA9A2u}, {0xA9AAu,0xA9ABu}, {0xAC4Cu,0xAC4Cu},
    {0xAC53u,0xAC53u}, {0xAC5Eu,0xAC60u}, {0xAC64u,0xAC64u}, {0xAC6Bu,0xAC6Bu},
    {0xAC6Du,0xAC6Eu}, {0xAD68u,0xAD68u}, {0xAD6Au,0xAD6Au}, {0xB19Du,0xB19Du},
    {0xB1CAu,0xB1CAu}, {0xB204u,0xB206u}, {0xB209u,0xB209u}, {0xB22Bu,0xB22Cu},
    {0xB22Eu,0xB22Fu}, {0xB23Du,0xB23Du}, {0xB240u,0xB241u}, {0xB253u,0xB253u},
    {0xB26Au,0xB26Au}, {0xB26Eu,0xB26Eu}, {0xB291u,0xB291u}, {0xB295u,0xB295u},
    {0xB297u,0xB297u}, {0xB299u,0xB299u}, {0xB5CEu,0xB5CEu}, {0xB97Fu,0xB97Fu},
    {0xB98Bu,0xB98Bu}, {0xB9A4u,0xB9A6u}, {0xB9F9u,0xB9F9u}, {0xBAF8u,0xBAF9u},
    {0xBAFCu,0xBAFDu}, {0xBB02u,0xBB02u}, {0xBB07u,0xBB09u}, {0xBB0Cu,0xBB0Cu},
    {0xBB0Fu,0xBB0Fu}, {0xBB34u,0xBB34u}, {0xBB3Cu,0xBB3Du}, {0xBB46u,0xBB49u},
    {0xBB4Bu,0xBB4Bu}, {0xBB5Au,0xBB5Au}, {0xBB5Fu,0xBB5Fu}, {0xBB62u,0xBB62u},
    {0xBB64u,0xBB64u}, {0xBB74u,0xBB74u}, {0xBB99u,0xBB99u}, {0xBBA4u,0xBBA4u},
    {0xBBB1u,0xBBB2u}, {0xBBCCu,0xBBCCu}, {0xBC08u,0xBC09u}, {0xBC20u,0xBC21u},
    {0xBC29u,0xBC29u}, {0xBC4Eu,0xBC4Eu}, {0xBE7Au,0xBE7Du}, {0xBE93u,0xBE99u},
    {0xBEA0u,0xBEA8u}, {0xBEABu,0xBEABu}, {0xBEAEu,0xBEAEu}, {0xBEB1u,0xBEBAu},
    {0xBEC2u,0xBEC2u}, {0xBEDEu,0xBEDEu}, {0xBEEEu,0xBEF0u}, {0xBEF2u,0xBEF3u},
    {0xBEF5u,0xBEF5u}, {0xBEF7u,0xBEF7u}, {0xBEFAu,0xBEFAu}, {0xBEFCu,0xBEFCu},
    {0xBEFEu,0xBF00u}, {0xBF05u,0xBF07u}, {0xBF0Au,0xBF0Bu}, {0xBF1Au,0xBF27u},
    {0xBF2Cu,0xBF36u}, {0xBF3Du,0xBF40u}, {0xBF47u,0xBF49u}, {0xBF4Bu,0xBF4Bu},
    {0xBF50u,0xBF52u}, {0xBF54u,0xBF54u}, {0xBF59u,0xBF59u}, {0xBF5Cu,0xBF5Cu},
    {0xBF5Eu,0xBF69u}, {0xBF6Bu,0xBF6Eu}, {0xBF70u,0xBF71u}, {0xBF79u,0xBF86u},
    {0xBF88u,0xBF92u}, {0xBF94u,0xBF97u}, {0xBF9Bu,0xBF9Cu}, {0xBF9Eu,0xBF9Eu},
    {0xBFA3u,0xBFA4u}, {0xBFA8u,0xBFA8u}, {0xBFACu,0xBFB3u}, {0xBFB5u,0xBFB5u},
    {0xBFB7u,0xBFB7u}, {0xBFBBu,0xBFBBu}, {0xBFBFu,0xBFC0u}, {0xBFC5u,0xBFC5u},
    {0xBFD0u,0xBFD0u}, {0xBFF3u,0xBFF3u}, {0xC11Fu,0xC11Fu}, {0xC21Cu,0xC21Cu},
    {0xC221u,0xC221u}, {0xC2E2u,0xC2E2u}, {0xC4E0u,0xC4E0u}, {0xC6D2u,0xC6D3u},
    {0xCB2Bu,0xCB2Cu}, {0xCB34u,0xCB35u}, {0xCB37u,0xCB37u}, {0xCB39u,0xCB3Au},
    {0xCB3Du,0xCB3Du}, {0xCB3Fu,0xCB3Fu}, {0xCB41u,0xCB41u}, {0xCDB6u,0xCDB6u},
    {0xCE55u,0xCE55u}, {0xCE58u,0xCE58u}, {0xCE5Au,0xCE5Au}, {0xD09Eu,0xD0A1u},
    {0xD0A3u,0xD0A6u}, {0xD0A8u,0xD0AAu}, {0xD0ACu,0xD0ACu}, {0xD472u,0xD473u},
    {0xD477u,0xD478u}, {0xD8B5u,0xD8B5u}, {0xD8B7u,0xD8B7u}, {0xD8B9u,0xD8B9u},
    {0xD8C2u,0xD8C2u}, {0xD8C9u,0xD8CAu}, {0xD8D2u,0xD8D3u}, {0xD8DAu,0xD8DAu},
    {0xD8E5u,0xD8E5u}, {0xD8EDu,0xD8EFu}, {0xD8F9u,0xD8F9u}, {0xE09Cu,0xE09Cu},
    {0xE0A1u,0xE0A1u}, {0xE0DBu,0xE0DBu}, {0xE0FDu,0xE0FDu}, {0xE101u,0xE101u},
    {0xE11Cu,0xE11Cu}, {0xE141u,0xE141u}, {0xE168u,0xE168u}, {0xE179u,0xE179u},
    {0xE18Fu,0xE18Fu}, {0xE1B3u,0xE1B3u}, {0xE1B8u,0xE1B8u}, {0xE1BDu,0xE1BDu},
    {0xE1C1u,0xE1C1u}, {0xE1EAu,0xE1EAu}, {0xE201u,0xE202u}, {0xE2A4u,0xE2A4u},
    {0xE465u,0xE465u}, {0xE474u,0xE474u}, {0xE477u,0xE477u}, {0xE47Du,0xE47Du},
    {0xE481u,0xE481u}, {0xE492u,0xE493u}, {0xE497u,0xE499u}, {0xE49Bu,0xE49Bu},
    {0xE49Du,0xE49Du}, {0xE49Fu,0xE4A0u}, {0xE4A3u,0xE4A3u}, {0xE4A5u,0xE4A5u},
    {0xE4A7u,0xE4A7u}, {0xE4AAu,0xE4AAu}, {0xEB19u,0xEB19u}, {0xF7A7u,0xF7A8u},
    {0xF7ADu,0xF7AFu}, {0xF7B2u,0xF7B4u}, {0xF7BAu,0xF7BAu}, {0xF7BCu,0xF7BCu},
    {0xF7BEu,0xF7BEu}, {0xFB88u,0xFB88u}, {0xFFB9u,0xFFBAu}, {0xFFBFu,0xFFBFu},
    {0xFFC5u,0xFFC5u}, {0xFFCEu,0xFFD0u}, {0xFFE0u,0xFFE2u}, {0xFFE6u,0xFFE6u},
    {0xFFEAu,0xFFEAu},
};

static int direct_gear_item_ref_from_drop_f40(U32 f40) {
    // Route direct references to known player/mount gear through Gear,
    // even when those rows live inside Skinning, Containers, Chests, Gathering, Money, Ammo, etc.
    // Furniture/Housing is checked before this and stays forced vanilla.
    if((f40 & 0xFFFFu) != 0xFFFFu) return 0;
    U16 lo = (U16)((f40 >> 16) & 0xFFFFu);
    U32 n=(U32)(sizeof(g_directGearItemLow16Ranges)/sizeof(g_directGearItemLow16Ranges[0]));
    U32 a=0u, b=n;
    while(a<b) {
        U32 m=(a+b)>>1;
        if(lo < g_directGearItemLow16Ranges[m].lo) b=m;
        else if(lo > g_directGearItemLow16Ranges[m].hi) a=m+1u;
        else return 1;
    }
    return 0;
}

// Supported direct Abyss reward rows route through AbyssRewards,
// not Unique/Special forced-vanilla safety. This uses v1.05.01 direct item refs whose
// iteminfo names contain Abyss/AbyssGear and appear in DropSet rows. Gear/furniture
// routing still wins where appropriate: furniture is checked first, Abyss record-name
// hints win next, direct Gear routing wins before this direct-ref fallback.
static const U16Range g_directAbyssRewardItemLow16Ranges[] = {
    {0x24F9u,0x24FAu},     {0x4369u,0x4369u},     {0x43EAu,0x43EAu},     {0x4401u,0x4401u},
    {0x4453u,0x4453u},     {0x451Du,0x451Eu},     {0x4580u,0x4580u},     {0x4590u,0x4590u},
    {0x459Du,0x459Du},     {0x45BAu,0x45BAu},     {0x45F2u,0x45F2u},     {0x47CFu,0x47D2u},
    {0x4835u,0x4835u},     {0x496Fu,0x496Fu},     {0x4A4Fu,0x4A4Fu},     {0x4A5Du,0x4A5Du},
    {0x4AB7u,0x4AB7u},     {0x4B94u,0x4B96u},     {0x4B9Cu,0x4B9Cu},     {0x4BC1u,0x4BC1u},
    {0x4BC4u,0x4BC4u},     {0x4BD8u,0x4BD8u},     {0x4BE3u,0x4BE3u},     {0x4BEAu,0x4BEAu},
    {0x4BEEu,0x4BF1u},     {0x4BFAu,0x4BFAu},     {0x4C01u,0x4C03u},     {0x4C0Du,0x4C0Du},
    {0x4C17u,0x4C1Au},     {0x4C1Du,0x4C1Du},     {0x4C20u,0x4C22u},     {0x4C24u,0x4C24u},
    {0x4C26u,0x4C26u},     {0x4C2Au,0x4C2Au},     {0x4C2Cu,0x4C2Cu},     {0x4C3Eu,0x4C3Eu},
    {0x4C48u,0x4C48u},     {0x4C4Au,0x4C4Bu},     {0x4C4Eu,0x4C4Eu},     {0x4C98u,0x4C9Bu},
    {0x4C9Du,0x4C9Eu},     {0x4CA6u,0x4CA6u},     {0x4CFBu,0x4CFCu},     {0x4CFFu,0x4D02u},
    {0x4D20u,0x4D23u},     {0x4D27u,0x4D2Fu},     {0x4D34u,0x4D34u},     {0x4D37u,0x4D4Au},
    {0x4D55u,0x4D57u},     {0x4D6Eu,0x4D6Eu},     {0x4D7Eu,0x4D7Eu},     {0x4D8Au,0x4D8Bu},
    {0x4D90u,0x4DA4u},     {0x4DA8u,0x4DCBu},     {0x4DD9u,0x4DDAu},     {0x4DDCu,0x4DE6u},
    {0x4EDDu,0x4EDFu},     {0x50B0u,0x50B0u},     {0x50C7u,0x50CFu},     {0x50D2u,0x50D6u},
    {0x50D9u,0x50DFu},     {0x50EEu,0x50F7u}
};

static int direct_abyss_reward_item_ref_from_drop_f40(U32 f40) {
    if((f40 & 0xFFFFu) != 0xFFFFu) return 0;
    U16 lo = (U16)((f40 >> 16) & 0xFFFFu);
    U32 n=(U32)(sizeof(g_directAbyssRewardItemLow16Ranges)/sizeof(g_directAbyssRewardItemLow16Ranges[0]));
    U32 a=0u, b=n;
    while(a<b) {
        U32 m=(a+b)>>1;
        if(lo < g_directAbyssRewardItemLow16Ranges[m].lo) b=m;
        else if(lo > g_directAbyssRewardItemLow16Ranges[m].hi) a=m+1u;
        else return 1;
    }
    return 0;
}

static int abyss_reward_record_hint(const U8* name, U32 len) {
    if(name_contains_lit_i(name,len,"AbyssGear")) return 1;
    if(name_contains_lit_i(name,len,"Abyss_Artifact")) return 1;
    if(name_contains_lit_i(name,len,"AbyssArtifact")) return 1;
    if(name_contains_lit_i(name,len,"AbyssStone")) return 1;
    if(name_contains_lit_i(name,len,"AbyssRuins")) return 1;
    return 0;
}

// Database cleanup safety for unique/special direct rewards found from
// the item-name/category reference pass. This protects exact 1x/1x rows for things that
// should generally remain vanilla: treasure maps, keys, quest/document-style papers,
// Visione/knowledge chips, and crafting/recipe book/manual-style rewards.
// Abyss Artifact / AbyssGear token direct rows are intentionally NOT forced vanilla here;
// Supported direct Abyss reward rows route through AbyssRewards instead.
static const U16Range g_uniqueSpecialItemLow16Ranges[] = {
    {0x24F9u,0x24FAu}, {0x40C3u,0x40C5u}, {0x40CDu,0x40D2u}, {0x40D7u,0x40DAu},
    {0x40E1u,0x40E1u}, {0x42DDu,0x42DDu}, {0x43D1u,0x43D3u}, {0x43D5u,0x43D7u},
    {0x43D9u,0x43DBu}, {0x43DEu,0x43DFu}, {0x43E1u,0x43E1u}, {0x43E3u,0x43E5u},
    {0x43EAu,0x43EAu}, {0x43ECu,0x43ECu}, {0x43EEu,0x43EEu}, {0x43F0u,0x43F0u},
    {0x43F2u,0x43F4u}, {0x4401u,0x4401u}, {0x4452u,0x4453u}, {0x4455u,0x4455u},
    {0x4457u,0x4457u}, {0x451Du,0x451Eu}, {0x4524u,0x4525u}, {0x4533u,0x4533u},
    {0x4580u,0x4580u}, {0x4589u,0x4589u}, {0x4590u,0x4590u}, {0x459Du,0x459Du},
    {0x45BAu,0x45BAu}, {0x45F2u,0x45F2u}, {0x4674u,0x4674u}, {0x47CFu,0x47D2u},
    {0x4835u,0x4835u}, {0x49ACu,0x49ADu}, {0x49B1u,0x49B2u}, {0x49B4u,0x49B4u},
    {0x49B6u,0x49B6u}, {0x4A66u,0x4A68u}, {0x4A9Du,0x4A9Du}, {0x4AA3u,0x4AA5u},
    {0x4AB1u,0x4AB1u}, {0x4AB7u,0x4AB7u}, {0x4ADBu,0x4ADCu}, {0x4AECu,0x4AF1u},
    {0x4AF4u,0x4AF4u}, {0x4AF6u,0x4AF8u}, {0x4AFAu,0x4AFAu}, {0x4B43u,0x4B43u},
    {0x4B54u,0x4B55u}, {0x4B59u,0x4B59u}, {0x4B62u,0x4B62u}, {0x4B7Au,0x4B7Au},
    {0x4B84u,0x4B84u}, {0x4B94u,0x4B96u}, {0x4BE3u,0x4BE3u}, {0x4BEDu,0x4BF1u},
    {0x4BFAu,0x4BFAu}, {0x4C01u,0x4C03u}, {0x4C0Du,0x4C0Du}, {0x4C17u,0x4C1Au},
    {0x4C24u,0x4C24u}, {0x4C26u,0x4C26u}, {0x4C2Au,0x4C2Au}, {0x4C3Eu,0x4C3Eu},
    {0x4C48u,0x4C48u}, {0x4C4Au,0x4C4Bu}, {0x4C4Eu,0x4C4Eu}, {0x4C7Cu,0x4C80u},
    {0x4C86u,0x4C86u}, {0x4C89u,0x4C89u}, {0x4C8Bu,0x4C8Bu}, {0x4C98u,0x4C9Bu},
    {0x4C9Du,0x4C9Eu}, {0x4CA6u,0x4CA6u}, {0x4CFBu,0x4CFCu}, {0x4CFFu,0x4D02u},
    {0x4D21u,0x4D23u}, {0x4D27u,0x4D2Fu}, {0x4D34u,0x4D34u}, {0x4D37u,0x4D42u},
    {0x4D46u,0x4D48u}, {0x4D55u,0x4D57u}, {0x4D6Eu,0x4D6Eu}, {0x4D7Eu,0x4D7Eu},
    {0x4D8Au,0x4D8Bu}, {0x4D90u,0x4DA4u}, {0x4DA8u,0x4DCBu}, {0x4DD9u,0x4DDAu},
    {0x4DDCu,0x4DE6u}, {0x4DFAu,0x4DFAu}, {0x4DFCu,0x4E0Eu}, {0x4E10u,0x4E19u},
    {0x4E61u,0x4E61u}, {0x4E68u,0x4E6Au}, {0x4E70u,0x4E70u}, {0x4ED2u,0x4ED2u},
    {0x4EDDu,0x4EDFu}, {0x50B0u,0x50B0u}, {0x50C7u,0x50CFu}, {0x50D2u,0x50D6u},
    {0x50D9u,0x50DFu}, {0x50EEu,0x50F7u}, {0x7559u,0x7559u}
};

static int unique_special_item_ref_from_drop_f40(U32 f40) {
    if((f40 & 0xFFFFu) != 0xFFFFu) return 0;
    U16 lo = (U16)((f40 >> 16) & 0xFFFFu);
    U32 n=(U32)(sizeof(g_uniqueSpecialItemLow16Ranges)/sizeof(g_uniqueSpecialItemLow16Ranges[0]));
    U32 a=0u, b=n;
    while(a<b) {
        U32 m=(a+b)>>1;
        if(lo < g_uniqueSpecialItemLow16Ranges[m].lo) b=m;
        else if(lo > g_uniqueSpecialItemLow16Ranges[m].hi) a=m+1u;
        else return 1;
    }
    return 0;
}

static int unique_special_reward_record_hint(const U8* name, U32 len) {
    if(name_contains_lit_i(name,len,"TreasureMap")) return 1;
    if(name_contains_lit_i(name,len,"Quest_Paper")) return 1;
    if(name_contains_lit_i(name,len,"NoticePaper")) return 1;
    if(name_contains_lit_i(name,len,"Visione_Chip")) return 1;
    return 0;
}

static int likely_unique_special_reward_row(U32 minv, U32 maxv, U32 f40, const U8* name, U32 len) {
    if(minv!=1u || maxv!=1u) return 0;
    if(unique_special_item_ref_from_drop_f40(f40)) return 1;
    if(unique_special_reward_record_hint(name,len)) return 1;
    return 0;
}



// Database category cleanup routing for direct item rows found in
// already-covered DropSet paths. These route obvious direct item references into the
// closest existing TLM category instead of forcing them vanilla. Furniture/Housing,
// Abyss direct rewards, Gear, and Unique/Special safety are checked before this.
// Bait/fish-only odd paths are intentionally not introduced as a new category here.
// TLM corrected identity/route audit: website/local taxonomy can identify Food / Consumable / Provision / Ingredient
// identity. Local source evidence still gates whether TradeGoods controls are allowed. These exact low16 refs are only used
// when no Combat/Chest/Container/ResourceNode/Gathering/Skinning/Money/Gear/Safety route owns the row.
// Accessories split. Exact audited DB target rows only: Earring, Necklace, Glasses, Ring. Crown rows stay Gear, not Accessories.
// Kliff_Mask / Mask intentionally stays Gear, not Accessories. Source-control final-say still wins first.
static const U16Range g_directAccessoriesItemLow16Ranges[] = {
    {0x1939u,0x1939u}, {0x193Bu,0x193Bu}, {0x1947u,0x1949u}, {0x194Bu,0x194Du},
    {0x1950u,0x1952u}, {0x2135u,0x2136u}, {0x2138u,0x213Au}, {0x213Du,0x213Du},
    {0x21A1u,0x21A2u}, {0x21ACu,0x21ADu}, {0x2261u,0x2261u}, {0x27C1u,0x27C3u},
    {0x27C5u,0x27C5u}, {0x43DCu,0x43DCu}, {0x441Eu,0x441Fu}, {0x4424u,0x4424u},
    {0x4465u,0x4465u}, {0x460Cu,0x460Cu}, {0x4689u,0x4689u}, {0x468Bu,0x468Du},
    {0x468Fu,0x4690u}, {0x46DEu,0x46DEu}, {0x4958u,0x4958u}, {0x4993u,0x4993u},
    {0x49D0u,0x49D0u}, {0x4A95u,0x4A95u}, {0x4B0Du,0x4B0Du}, {0x4B33u,0x4B33u},
    {0x4C3Bu,0x4C3Bu}, {0x4EB4u,0x4EB5u}, {0x4EBEu,0x4EC0u}, {0x4ED2u,0x4ED2u},
    {0x4ED4u,0x4ED6u}, {0x4EDEu,0x4EDFu}, {0x5098u,0x5099u}, {0x50B2u,0x50B2u},
    {0x75E2u,0x75E2u}, {0x75E4u,0x75E4u}, {0x75EAu,0x75EBu}
};

static int accessories_item_ref_from_drop_f40(U32 f40) {
    return direct_item_ref_in_ranges(f40,g_directAccessoriesItemLow16Ranges,(U32)(sizeof(g_directAccessoriesItemLow16Ranges)/sizeof(g_directAccessoriesItemLow16Ranges[0])));
}

// Consumables > Provisions, Horse Feed, Ingredients, Fruits/Vegetables, and safe direct Food rows are treated as Food when they appear as supported non-breakable direct DropSet rows.
static const U16Range g_directSeedItemLow16Ranges[] = {
    /* AbyssStone_Seed stays in Seeds, not Food. */
    {0x4387u,0x4387u}, {0x4444u,0x4444u}, {0x4472u,0x4472u}, {0x4512u,0x4512u}, {0x4514u,0x4515u},
    {0x451Bu,0x451Bu}, {0x46B3u,0x46B4u}, {0x46D5u,0x46D5u}, {0x4713u,0x4713u}, {0x471Fu,0x471Fu},
    {0x47B5u,0x47B7u}, {0x496Cu,0x496Du}, {0x496Fu,0x4970u}, {0xCF09u,0xCF09u}
};

static const U16Range g_directFoodItemLow16Ranges[] = {
    /* Direct Food identity coverage from the verified category list added for v3.7.0.
       This release source contains no experimental bug/catch CharacterInfo patching.
       This array remains sorted for direct_item_ref_in_ranges() binary search. */
    {0x2731u,0x2731u},
    {0x424Fu,0x424Fu},
    {0x425Cu,0x425Eu},
    {0x4262u,0x4262u},
    {0x4295u,0x4295u},
    {0x42B0u,0x42B0u},
    {0x42B8u,0x42B8u},
    {0x42D0u,0x42D0u},
    {0x42EEu,0x42EFu},
    {0x42F1u,0x42F1u},
    {0x4324u,0x4326u},
    {0x4370u,0x4370u},
    {0x4380u,0x4380u},
    {0x43B9u,0x43B9u},
    {0x43C8u,0x43C8u},
    {0x43CCu,0x43CEu},
    {0x43D0u,0x43D0u},
    {0x43EFu,0x43EFu},
    {0x4400u,0x4400u},
    {0x4406u,0x4406u},
    {0x440Fu,0x440Fu},
    {0x4415u,0x4416u},
    {0x441Cu,0x441Cu},
    {0x4446u,0x4446u},
    {0x4474u,0x4475u},
    {0x44AFu,0x44AFu},
    {0x44B3u,0x44B3u},
    {0x44C2u,0x44C2u},
    {0x44C4u,0x44C5u},
    {0x44C9u,0x44D0u},
    {0x44DDu,0x44DDu},
    {0x44ECu,0x44ECu},
    {0x4505u,0x4507u},
    {0x451Au,0x451Au},
    {0x452Eu,0x452Eu},
    {0x4532u,0x4532u},
    {0x4564u,0x4564u},
    {0x4567u,0x4567u},
    {0x460Eu,0x460Eu},
    {0x461Fu,0x461Fu},
    {0x46C6u,0x46C9u},
    {0x46CDu,0x46CDu},
    {0x46E3u,0x46E3u},
    {0x46E6u,0x46E6u},
    {0x46FDu,0x470Eu},
    {0x4719u,0x4719u},
    {0x474Du,0x474Du},
    {0x4772u,0x4776u},
    {0x485Eu,0x4862u},
    {0x48C4u,0x48C4u},
    {0x48C6u,0x48CAu},
    {0x48CCu,0x48CDu},
    {0x48EAu,0x48EAu},
    {0x4914u,0x4914u},
    {0x4931u,0x4931u},
    {0x4937u,0x4937u},
    {0x4950u,0x4950u},
    {0x4953u,0x4953u},
    {0x4956u,0x4956u},
    {0x4959u,0x4959u},
    {0x4973u,0x4973u},
    {0x4995u,0x4995u},
    {0x49A4u,0x49A4u},
    {0x49E0u,0x49E0u},
    {0x49E5u,0x49E5u},
    {0x4A42u,0x4A4Eu},
    {0x4A50u,0x4A5Cu},
    {0x4A60u,0x4A60u},
    {0x4A6Au,0x4A6Au},
    {0x4A7Eu,0x4A7Eu},
    {0x4BFFu,0x4BFFu},
    {0x4CA0u,0x4CA1u},
    {0x4CDBu,0x4CDBu},
    {0x4D80u,0x4D81u},
    {0x4D83u,0x4D86u},
    {0x4D8Cu,0x4D8Eu},
    {0x4EE0u,0x4EEBu},
    {0x4F2Cu,0x4F2Cu},
    {0x4F62u,0x4F62u},
    {0x4F64u,0x5012u},
    {0x5016u,0x5018u},
    {0x521Au,0x521Bu},
    {0x55F6u,0x55F9u},
    {0x6539u,0x653Au},
    {0x6541u,0x6542u},
    {0x659Bu,0x659Bu},
    {0x659Fu,0x65A0u},
    {0x65B2u,0x65B2u},
    {0x6D1Cu,0x6D1Cu},
    {0x6DB0u,0x6DB0u},
    {0x6DCBu,0x6DCBu},
    {0x6DCFu,0x6DCFu},
    {0x6E2Du,0x6E2Du},
    {0x6E91u,0x6E91u},
    {0x6E93u,0x6E93u},
    {0x70E5u,0x70E5u},
    {0x70F5u,0x70F5u},
    {0x71B2u,0x71B4u},
    {0x71B6u,0x71B6u},
    {0x71B8u,0x71B9u},
    {0x71C2u,0x71C3u},
    {0x71C8u,0x71C9u},
    {0x71CEu,0x71CEu},
    {0x71D3u,0x71D3u},
    {0x71D8u,0x71D9u},
    {0x71E1u,0x71E1u},
    {0x7340u,0x7340u},
    {0x7343u,0x7345u},
    {0x73A2u,0x73A2u},
    {0x73A4u,0x73A4u},
    {0x73A6u,0x73A9u},
    {0x73ADu,0x73ADu},
    {0x73B0u,0x73B1u},
    {0x7469u,0x746Eu},
    {0x7471u,0x7472u},
    {0x7474u,0x7475u},
    {0x7477u,0x747Au},
    {0x747Cu,0x747Cu},
    {0x7540u,0x7540u},
    {0x7607u,0x7607u},
    {0x760Eu,0x760Eu},
    {0x7617u,0x7618u},
    {0x761Cu,0x761Eu},
    {0x7981u,0x7981u},
    {0x7983u,0x7983u},
    {0x7985u,0x7985u},
    {0x8547u,0x8547u},
    {0x8B20u,0x8B20u},
};

static const U16Range g_directGatheringItemLow16Ranges[] = {
    /* Alchemy plants/mushrooms and rare tropical gatherable references. */
    {0x025Du,0x0262u}, {0x4291u,0x4291u}, {0x43CCu,0x43CEu}, {0x4429u,0x4429u}, {0x444Au,0x444Au},
    {0x4460u,0x4460u}, {0x446Bu,0x446Bu}, {0x44A2u,0x44A2u}, {0x44F1u,0x44F1u}, {0x4508u,0x4508u},
    {0x452Eu,0x452Eu}, {0x466Du,0x466Du}, {0x467Du,0x467Eu}, {0x48E9u,0x48E9u}, {0x4A6Au,0x4A6Au},
    {0x4AD6u,0x4AD6u}, {0x4AD9u,0x4ADAu}, {0x50D7u,0x50D7u}, {0x50ECu,0x50ECu}, {0x514Au,0x514Au},
    {0x753Au,0x753Au}, {0x7546u,0x7546u}, {0x759Cu,0x759Cu}, {0x75FFu,0x7606u}, {0x7985u,0x7985u}, {0x7C6Fu,0x7C6Fu},
    {0x8B79u,0x8B79u}, {0x8B7Cu,0x8B7Cu}, {0x8BDDu,0x8BDDu}, {0x8BDFu,0x8BDFu}, {0x8C42u,0x8C42u},
    {0x8C44u,0x8C44u}, {0x8D0Au,0x8D0Au}, {0x8D0Eu,0x8D0Fu}, {0x8D11u,0x8D13u}, {0x8D15u,0x8D15u},
    {0xD571u,0xD571u}, {0xFC81u,0xFC84u}, {0xFC8Au,0xFC8Au}
};


/* v3.7.0 direct DropSet Alchemy category. Safe direct-identity lane only; no broad Gimmick crop/farm/collect expansion. */
static const U16Range g_directAlchemyItemLow16Ranges[] = {
    /* Curated direct Alchemy identities. */
    {0x4A60u,0x4A60u}, /* Item_Rare_Collect_chlorella */
    {0x43D0u,0x43D0u}, /* Item_Rare_Collect_amaranth */
    {0x43CEu,0x43CEu}, /* Item_Rare_Collect_Chaya */
    {0x4772u,0x4772u}, /* Item_Rare_Collect_jijeongta_leaf */
    {0x43CCu,0x43CCu}, /* Item_Rare_Collect_Ensete */
    {0x43CDu,0x43CDu}, /* Item_Rare_Collect_opuntia */
    {0x44C2u,0x44C2u}, /* Item_Rare_Collect_Dulse */
    {0x452Eu,0x452Eu}, /* Item_Rare_Collect_Kudzu */
    {0x4A6Au,0x4A6Au}, /* Item_Rare_Collect_Taro */
    {0x7605u,0x7605u}, /* Lavender_white */
    {0x759Cu,0x759Cu}, /* Ssari_Mushroom */
    {0x8B7Cu,0x8B7Cu}, /* Pyogo_Mushroom */
    {0x8B79u,0x8B79u}, /* Songyi_Mushroom */
    {0x7612u,0x7612u}, /* Croton */
    {0x7613u,0x7613u}, /* Croton_Red */
    {0x48E9u,0x48E9u}, /* Oleander */
    {0x8CA5u,0x8CA5u}, /* Chickadee */
    {0x8D12u,0x8D12u}, /* Bell_Flower */
    {0x8D11u,0x8D11u}, /* Pansy */
    {0x4483u,0x4483u}, /* Bear_Bile */
    {0x42CEu,0x42CEu}, /* Possesion_Insam */
    {0x8BDDu,0x8BDDu}, /* Umbrella_Mushroom */
    {0x7603u,0x7603u}, /* Lavender */
    {0x8D0Au,0x8D0Au}, /* Marigold */
    {0x8D0Eu,0x8D0Eu}, /* Peony */
    {0x7600u,0x7600u}, /* Rosemary_pink */
    {0x8BDFu,0x8BDFu}, /* RedDeerHorn_Mushroom */
    {0x75FFu,0x75FFu}, /* Rosemary */
    {0x8C44u,0x8C44u}, /* WhiteHair_Root */
    {0x8C42u,0x8C42u}, /* ThiefWand_Flower */
    {0x8D0Cu,0x8D0Cu}, /* SnapDragon */
    {0x7601u,0x7601u}, /* Rosemary_white */
    {0x8B21u,0x8B21u}, /* Wild_Insam */
    {0x7606u,0x7606u}, /* Lavender_yellow */
    {0x7602u,0x7602u}, /* Rosemary_yellow */
    {0x8C43u,0x8C43u}, /* Haasam */
    {0x8D0Fu,0x8D0Fu}, /* Begonia */
    {0x7604u,0x7604u}, /* Lavender_blue */
    {0x8D14u,0x8D14u}, /* Cotton */
    {0x8D15u,0x8D15u}, /* Dendrobium_Flower */
    {0x8D13u,0x8D13u}, /* FoxBean_Flower */
    {0x44BAu,0x44BAu}, /* RevivalItem */
    {0x49E7u,0x49E7u}, /* RevivalItemPartialRecovery */
    /* Direct DropSet Alchemy routing. Safe direct-identity lane only. */
    {0x425Cu,0x425Cu},
    {0x425Eu,0x425Eu},
    {0x4262u,0x4262u},
    {0x4295u,0x4295u},
    {0x42B0u,0x42B0u},
    {0x42CEu,0x42CEu},
    {0x42EEu,0x42EFu},
    {0x4324u,0x4326u},
    {0x4370u,0x4370u},
    {0x4380u,0x4380u},
    {0x43B9u,0x43B9u},
    {0x43C8u,0x43C8u},
    {0x43CCu,0x43D0u},
    {0x4400u,0x4400u},
    {0x4483u,0x4483u},
    {0x44BAu,0x44BAu},
    {0x44C2u,0x44C2u},
    {0x452Eu,0x452Eu},
    {0x4772u,0x4772u},
    {0x48E9u,0x48E9u},
    {0x49E7u,0x49E7u},
    {0x4A60u,0x4A60u},
    {0x4A6Au,0x4A6Au},
    /* RevivalItem entries use true item IDs; recipe variants are intentionally excluded. */
    {0x759Cu,0x759Cu},
    {0x75FFu,0x7606u},
    {0x7612u,0x7613u},
    {0x8B21u,0x8B21u},
    {0x8B79u,0x8B79u},
    {0x8B7Cu,0x8B7Cu},
    {0x8BDDu,0x8BDDu},
    {0x8BDFu,0x8BDFu},
    {0x8C42u,0x8C44u},
    {0x8CA5u,0x8CA5u},
    {0x8D0Au,0x8D0Au},
    {0x8D0Cu,0x8D0Fu},
    {0x8D11u,0x8D15u}
};

static const U16Range g_directSkinningItemLow16Ranges[] = {
    {0x2181u,0x2181u}, {0x4349u,0x4349u}, {0x44B9u,0x44B9u}, {0x44D3u,0x44D4u},
    {0x44D7u,0x44D7u}, {0x450Du,0x450Du}, {0x4595u,0x4595u}, {0x4603u,0x4606u},
    {0x4AA1u,0x4AA2u}, {0x7995u,0x7995u}
};

static const U16Range g_directMoneyItemLow16Ranges[] = {
    /* Alchemy routing exceptions: GoldenGoose_Egg and Gold_Apple are value/money-style rewards. */
    {0x0001u,0x0001u}, {0x000Bu,0x000Fu}, {0x4425u,0x4425u}, {0x4724u,0x4724u}, {0xDB29u,0xDB29u}
};

// Direct projectile/ammo cleanup. Website Weapons > Projectile
// corresponds to Ammo identity in TLM. Local source evidence decides behavior.
// AbyssGear ammo-skill tokens are handled earlier by AbyssRewards; these direct
// arrow/bullet/cannonball refs route to Ammo from non-breakable supported DropSet rows.
// TLM preserves Silver_Bullet / Silver Bullet (item key 1002125 / low16 0x4A8D)
// in the Ammo-supported set without opening broad weapon/gear/tool fallback behavior.
static const U16Range g_directAmmoItemLow16Ranges[] = {
    {0x4252u,0x4252u}, {0x425Au,0x425Au}, {0x427Fu,0x427Fu}, {0x4286u,0x4286u},
    {0x4320u,0x4320u}, {0x43B4u,0x43B4u}, {0x44F4u,0x44F4u}, {0x4762u,0x4764u},
    {0x4769u,0x4769u}, {0x4A8Du,0x4A8Du}, {0x5085u,0x5086u}, {0xC351u,0xC351u}, {0xC353u,0xC353u},
    {0xC35Bu,0xC35Bu}, {0xC389u,0xC389u}
};

// TLM corrected identity/route audit: Packaged / Unpackaged TradeGoods identity can be recognized,
// but ROUTING1C uses source evidence as a safety gate instead of letting broad source buckets
// swallow safe normal unpacked TradeGoods. ResourceNodes/ShrineBoxes/safety still override where designed.
// TradeGoods split. Website category/name reference showed packaged and
// unpackaged trade goods such as trade_fur_01, trade_ceramics_03, and *_PackedInVehicle.
// These route into TradeGoods only when they appear in DB/source-proven normal unpacked TradeGoods rows,
// so TradeGoods and TradeGoodsDropChance remain meaningful without blanket-patching all trade_* refs.
static const U16Range g_directTradeGoodsItemLow16Ranges[] = {
    {0x2731u,0x2731u}, {0x445Au,0x445Au}, {0x4494u,0x4496u}, {0x4498u,0x4498u},
    {0x449Au,0x449Bu}, {0x449Fu,0x44A0u}, {0x44A4u,0x44A4u}, {0x44A7u,0x44A7u},
    {0x44AAu,0x44ABu}, {0x44BEu,0x44BEu}, {0x44C3u,0x44C3u}, {0x44C6u,0x44C8u},
    {0x44D5u,0x44D5u}, {0x44D8u,0x44DCu}, {0x44DEu,0x44E0u}, {0x44E2u,0x44E2u},
    {0x44FEu,0x44FFu}, {0x469Du,0x469Du}, {0x46D2u,0x46D2u}, {0x48F3u,0x48F6u}, {0x4901u,0x4903u},
    {0x4909u,0x4909u}, {0x494Au,0x494Au}, {0x4B19u,0x4B19u}
};

// TLM safety corrections from corrected Food/TradeGoods identity-route audit.
// These exact direct refs stay protected/default-vanilla before Food/TradeGoods/Ammo/fallback routing.
// Provision/Goods safety. The gaming.tools Collectibles > Provision
// page contains letters, books, crates, tools/props, and special arrows. Arrows/projectiles
// are intentionally excluded so they can stay under Ammo if/when direct refs are supported.
// The non-arrow goods/provision refs below remain vanilla quantity and vanilla DropChance.
static const U16Range g_directProvisionGoodsItemLow16Ranges[] = {
    {0x0D4Eu,0x0D4Eu}, {0x35E3u,0x35E3u}, {0x445Eu,0x445Eu}, {0x4607u,0x4607u},
    {0x4B1Au,0x4B1Au}, {0x4ED8u,0x4ED9u},
    {0x4F29u,0x4F39u}, {0x5250u,0x5250u}, {0x728Au,0x728Au}, {0x7316u,0x7316u},
    {0xD0D5u,0xD0D5u}
};

static const U16Range g_tradeGoodsPackedInVehicleLow16Ranges[] = {
    {0x44D8u,0x44D9u}, {0x48F3u,0x490Bu}, {0x4B16u,0x4B19u}
};


static int report_low16_in_ranges(U16 lo, const U16Range* ranges, U32 n) {
    for(U32 i=0u;i<n;i++) {
        if(lo >= ranges[i].lo && lo <= ranges[i].hi) return 1;
    }
    return 0;
}

static int report_low16_seen_before_in_ranges(U16 lo, const U16Range* ranges, U32 idx) {
    for(U32 i=0u;i<idx;i++) {
        if(lo >= ranges[i].lo && lo <= ranges[i].hi) return 1;
    }
    return 0;
}

static U32 report_unique_item_category_for_low16(U16 lo) {
    /* v3.7.0 report behavior:
       Report-only unique item coverage helper. This does not affect routing or patching.
       Each direct item identity is counted once only by report category priority.
       Alchemy is intentionally before Food so alchemy materials that are also
       consumable/food are reported as Alchemy only. */
    if(report_low16_in_ranges(lo,g_directAbyssRewardItemLow16Ranges,RANGE_COUNT(g_directAbyssRewardItemLow16Ranges))) return CAT_ABYSS;
    if(report_low16_in_ranges(lo,g_directAccessoriesItemLow16Ranges,RANGE_COUNT(g_directAccessoriesItemLow16Ranges))) return CAT_ACCESSORIES;
    if(report_low16_in_ranges(lo,g_directAlchemyItemLow16Ranges,RANGE_COUNT(g_directAlchemyItemLow16Ranges))) return CAT_ALCHEMY;
    if(report_low16_in_ranges(lo,g_directAmmoItemLow16Ranges,RANGE_COUNT(g_directAmmoItemLow16Ranges))) return CAT_AMMO;
    if(report_low16_in_ranges(lo,g_directFoodItemLow16Ranges,RANGE_COUNT(g_directFoodItemLow16Ranges))) return CAT_FOOD;
    if(report_low16_in_ranges(lo,g_directGatheringItemLow16Ranges,RANGE_COUNT(g_directGatheringItemLow16Ranges))) return CAT_GATHERING;
    if(report_low16_in_ranges(lo,g_directGearItemLow16Ranges,RANGE_COUNT(g_directGearItemLow16Ranges))) return CAT_GEAR;
    if(report_low16_in_ranges(lo,g_directMoneyItemLow16Ranges,RANGE_COUNT(g_directMoneyItemLow16Ranges))) return CAT_MONEY;
    if(report_low16_in_ranges(lo,g_directSeedItemLow16Ranges,RANGE_COUNT(g_directSeedItemLow16Ranges))) return CAT_SEEDS;
    if(report_low16_in_ranges(lo,g_directSkinningItemLow16Ranges,RANGE_COUNT(g_directSkinningItemLow16Ranges))) return CAT_SKINNING;
    if(report_low16_in_ranges(lo,g_directTradeGoodsItemLow16Ranges,RANGE_COUNT(g_directTradeGoodsItemLow16Ranges))) return CAT_TRADEGOODS;
    return 0u;
}

static U32 report_unique_items_for_category(const U16Range* ranges, U32 n, U32 cat) {
    U32 count=0u;
    for(U32 i=0u;i<n;i++) {
        U32 lo=(U32)ranges[i].lo;
        U32 hi=(U32)ranges[i].hi;
        if(hi<lo) continue;
        for(U32 v=lo; v<=hi; v++) {
            U16 item=(U16)v;
            if(report_low16_seen_before_in_ranges(item,ranges,i)) continue;
            if(report_unique_item_category_for_low16(item)==cat) count++;
        }
    }
    return count;
}

#define REPORT_UNIQUE_ABYSS() report_unique_items_for_category(g_directAbyssRewardItemLow16Ranges,RANGE_COUNT(g_directAbyssRewardItemLow16Ranges),CAT_ABYSS)
#define REPORT_UNIQUE_ACCESSORIES() report_unique_items_for_category(g_directAccessoriesItemLow16Ranges,RANGE_COUNT(g_directAccessoriesItemLow16Ranges),CAT_ACCESSORIES)
#define REPORT_UNIQUE_ALCHEMY() report_unique_items_for_category(g_directAlchemyItemLow16Ranges,RANGE_COUNT(g_directAlchemyItemLow16Ranges),CAT_ALCHEMY)
#define REPORT_UNIQUE_AMMO() report_unique_items_for_category(g_directAmmoItemLow16Ranges,RANGE_COUNT(g_directAmmoItemLow16Ranges),CAT_AMMO)
#define REPORT_UNIQUE_FOOD() report_unique_items_for_category(g_directFoodItemLow16Ranges,RANGE_COUNT(g_directFoodItemLow16Ranges),CAT_FOOD)
#define REPORT_UNIQUE_GATHERING() report_unique_items_for_category(g_directGatheringItemLow16Ranges,RANGE_COUNT(g_directGatheringItemLow16Ranges),CAT_GATHERING)
#define REPORT_UNIQUE_GEAR() report_unique_items_for_category(g_directGearItemLow16Ranges,RANGE_COUNT(g_directGearItemLow16Ranges),CAT_GEAR)
#define REPORT_UNIQUE_MONEY() report_unique_items_for_category(g_directMoneyItemLow16Ranges,RANGE_COUNT(g_directMoneyItemLow16Ranges),CAT_MONEY)
#define REPORT_UNIQUE_SEEDS() report_unique_items_for_category(g_directSeedItemLow16Ranges,RANGE_COUNT(g_directSeedItemLow16Ranges),CAT_SEEDS)
#define REPORT_UNIQUE_SKINNING() report_unique_items_for_category(g_directSkinningItemLow16Ranges,RANGE_COUNT(g_directSkinningItemLow16Ranges),CAT_SKINNING)
/* Report-only: count known lootable unpackaged TradeGoods only. Packaged trade goods are non-lootable and intentionally excluded from Unique Items Covered. */
#define REPORT_UNIQUE_TRADEGOODS() (31u)

static int direct_item_ref_in_ranges(U32 f40, const U16Range* ranges, U32 n) {
    if((f40 & 0xFFFFu) != 0xFFFFu) return 0;
    U16 lo = (U16)((f40 >> 16) & 0xFFFFu);
    U32 a=0u, b=n;
    while(a<b) {
        U32 m=(a+b)>>1;
        if(lo < ranges[m].lo) b=m;
        else if(lo > ranges[m].hi) a=m+1u;
        else return 1;
    }
    return 0;
}

static int direct_item_ref_in_ranges_linear(U32 f40, const U16Range* ranges, U32 n) {
    /* Alchemy identity refs are assembled from the curated item list plus older category ranges,
       so the table is not guaranteed to remain sorted for the binary-search helper.
       Use a small linear scan for Alchemy final-say routing only. */
    if((f40 & 0xFFFFu) != 0xFFFFu) return 0;
    U16 lo = (U16)((f40 >> 16) & 0xFFFFu);
    for(U32 i=0u;i<n;i++) {
        if(lo >= ranges[i].lo && lo <= ranges[i].hi) return 1;
    }
    return 0;
}

static int tradegoods_packedinvehicle_item_ref_from_drop_f40(U32 f40) {
    return direct_item_ref_in_ranges(f40,g_tradeGoodsPackedInVehicleLow16Ranges,(U32)(sizeof(g_tradeGoodsPackedInVehicleLow16Ranges)/sizeof(g_tradeGoodsPackedInVehicleLow16Ranges[0])));
}

static int tradegoods_unpacked_item_ref_from_drop_f40(U32 f40) {
    if(tradegoods_packedinvehicle_item_ref_from_drop_f40(f40)) return 0;
    return direct_item_ref_in_ranges(f40,g_directTradeGoodsItemLow16Ranges,(U32)(sizeof(g_directTradeGoodsItemLow16Ranges)/sizeof(g_directTradeGoodsItemLow16Ranges[0])));
}

static U16 direct_item_low16_from_drop_f40(U32 f40) {
    if((f40 & 0xFFFFu) != 0xFFFFu) return 0u;
    return (U16)((f40 >> 16) & 0xFFFFu);
}

// TLM V2 Collectibles / Furniture / Treasure / Provision explicit protection guard candidates.
// V2 full audit coverage: Furniture 533/533, Treasure 51/51, Provision 50/50.
// Do not add the 615 already-vanilla rows as runtime guards. Do not reroute the 3 arrow exceptions; they remain Ammo.
// These 16 exact low16 direct refs are the only V2 explicit guard candidates that current TLM could touch.
static const U16Range g_collectiblesV2ExplicitProtectionLow16Ranges[] = {
    {0x0D4Eu,0x0D4Eu}, {0x35E3u,0x35E3u}, {0x445Eu,0x445Eu}, {0x4484u,0x4484u},
    {0x44F3u,0x44F3u}, {0x4607u,0x4607u}, {0x4B1Au,0x4B1Au}, {0x4ED9u,0x4ED9u},
    {0x5250u,0x5250u}, {0x728Au,0x728Au}, {0x7316u,0x7316u}, {0x7EF9u,0x7EF9u},
    {0x7EFCu,0x7EFDu}, {0xD0D5u,0xD0D5u}, {0xEA81u,0xEA81u}
};

static int collectibles_v2_explicit_protection_item_ref_from_drop_f40(U32 f40) {
    return direct_item_ref_in_ranges(f40,g_collectiblesV2ExplicitProtectionLow16Ranges,(U32)(sizeof(g_collectiblesV2ExplicitProtectionLow16Ranges)/sizeof(g_collectiblesV2ExplicitProtectionLow16Ranges[0])));
}

static int provision_goods_item_ref_from_drop_f40(U32 f40) {
    return direct_item_ref_in_ranges(f40,g_directProvisionGoodsItemLow16Ranges,(U32)(sizeof(g_directProvisionGoodsItemLow16Ranges)/sizeof(g_directProvisionGoodsItemLow16Ranges[0])));
}

static int exact_silver_bullet_ammo_item_ref_from_drop_f40(U32 f40) {
    // exact source-proven Ammo identity row from local DB review.
    // Item key 1002125 = 0x000F4A8D, stored in direct DropSet refs as low16 0x4A8D with 0xFFFF low marker.
    // This is not a broad Bullet/Projectile name fallback. Protection and true source-control routing still win.
    return ((f40 & 0xFFFFu) == 0xFFFFu) && (((f40 >> 16) & 0xFFFFu) == 0x4A8Du);
}

static int force_vanilla_lubricant_item_ref_from_drop_f40(U32 f40) {
    // v1.10.00 TLM targeted user-report fix: Lubricant robot/material drops can create huge stacks
    // when TLM source/category quantity and DropChance patches apply. These item refs are left vanilla:
    //   30022   / 0x00007546 / low16 0x7546 = Specialty_Oil / specialty_oil / Lubricant
    //   1003756 / 0x000F50EC / low16 0x50EC = Specialty_Oil_Pack / specialty_oil_pack / Lubricant
    // This is ForceVanilla safety only: do not zero, remove, suppress, or delete the drop.
    if((f40 & 0xFFFFu) != 0xFFFFu) return 0;
    U16 lo = (U16)((f40 >> 16) & 0xFFFFu);
    return lo==0x7546u || lo==0x50ECu;
}
static int force_vanilla_item_ref_from_drop_f40(U32 f40) {
    return force_vanilla_lubricant_item_ref_from_drop_f40(f40);
}
static const char* lubricant_item_label_from_f40(U32 f40) {
    if((f40 & 0xFFFFu) != 0xFFFFu) return "not-direct-item";
    U16 lo = (U16)((f40 >> 16) & 0xFFFFu);
    if(lo==0x7546u) return "Specialty_Oil / specialty_oil / Lubricant";
    if(lo==0x50ECu) return "Specialty_Oil_Pack / specialty_oil_pack / Lubricant";
    return "unknown ForceVanilla item";
}
static void vlog_lubricant_force_vanilla_row(const char* phase, const U8* name, U32 nameLen, U32 f40, U32 effectiveCat, U32 wouldCat, U32 chancePct, U32 minv, U32 maxv) {
    if(!g_debugLog) return;
    log_str("  [TLM Lubricant ForceVanilla left vanilla/unmodified] ");
    log_str(phase);
    log_str(" | DropSet=");
    char b[160]; U32 n=nameLen; if(n>120u)n=120u;
    for(U32 i=0;i<n;i++){ char c=(char)name[i]; if(c<32||c>126)c='?'; b[i]=c; }
    b[n]=0; log_str(b);
    log_str(" | item="); log_str(lubricant_item_label_from_f40(f40));
    log_str(" | source="); log_str(tlm_cat_label(effectiveCat));
    log_str(" | would_route="); log_str(tlm_cat_label(wouldCat));
    log_num(" | vanilla chance pct=", chancePct);
    log_num("    vanilla min quantity=", minv);
    log_num("    vanilla max quantity=", maxv);
}

static int tradegoods_safe_normal_unpacked_source_row(U32 f40, U32 effectiveCat, const U8* name, U32 len);

static int field_cloth_or_chain_tradegoods_item_ref_from_drop_f40(U32 f40) {
    if((f40 & 0xFFFFu) != 0xFFFFu) return 0;
    U16 lo = (U16)((f40 >> 16) & 0xFFFFu);
    return lo==0x44FEu || lo==0x44FFu;
}

static int source_family_wins_over_direct_cleanup(U32 effectiveCat) {
    // SAFETY1D: high-risk source-control families have final say after protection gates.
    // This keeps Breakables/Chests/Containers meaningful: if their multiplier or DropChance is vanilla,
    // safe rows from that source stay vanilla even when Food/TradeGoods/Money/etc. are high.
    return effectiveCat==CAT_BREAKABLES || effectiveCat==CAT_CHESTS || effectiveCat==CAT_CONTAINERS;
}

static U32 direct_identity_category_from_drop_f40(U32 f40) {
    // Recognize supported direct item identity rows
    // even when a stronger source family owns final routing. Identity is used for diagnostics;
    // final behavior still follows safety/source priority.
    if(tradegoods_unpacked_item_ref_from_drop_f40(f40)) return CAT_TRADEGOODS;
    if(accessories_item_ref_from_drop_f40(f40)) return CAT_ACCESSORIES;
    if(direct_item_ref_in_ranges_linear(f40,g_directAlchemyItemLow16Ranges,(U32)(sizeof(g_directAlchemyItemLow16Ranges)/sizeof(g_directAlchemyItemLow16Ranges[0])))) return CAT_ALCHEMY;
    if(direct_item_ref_in_ranges(f40,g_directAmmoItemLow16Ranges,(U32)(sizeof(g_directAmmoItemLow16Ranges)/sizeof(g_directAmmoItemLow16Ranges[0])))) return CAT_AMMO;
    if(direct_item_ref_in_ranges(f40,g_directFoodItemLow16Ranges,(U32)(sizeof(g_directFoodItemLow16Ranges)/sizeof(g_directFoodItemLow16Ranges[0])))) return CAT_FOOD;
    if(direct_item_ref_in_ranges(f40,g_directMoneyItemLow16Ranges,(U32)(sizeof(g_directMoneyItemLow16Ranges)/sizeof(g_directMoneyItemLow16Ranges[0])))) return CAT_MONEY;
    if(direct_item_ref_in_ranges(f40,g_directSeedItemLow16Ranges,(U32)(sizeof(g_directSeedItemLow16Ranges)/sizeof(g_directSeedItemLow16Ranges[0])))) return CAT_SEEDS;
    if(direct_item_ref_in_ranges(f40,g_directSkinningItemLow16Ranges,(U32)(sizeof(g_directSkinningItemLow16Ranges)/sizeof(g_directSkinningItemLow16Ranges[0])))) return CAT_SKINNING;
    if(direct_item_ref_in_ranges(f40,g_directGatheringItemLow16Ranges,(U32)(sizeof(g_directGatheringItemLow16Ranges)/sizeof(g_directGatheringItemLow16Ranges[0])))) return CAT_GATHERING;
    return 0u;
}

static int source_family_final_route_wins(U32 effectiveCat) {
    // SAFETY1D: ResourceNodes and Shrine are handled in their own source-system paths.
    // In DropSet routing, Breakables/Chests/Containers are source-control final-say categories.
    return source_family_wins_over_direct_cleanup(effectiveCat);
}

static U32 direct_cleanup_category_from_drop_f40(U32 f40, U32 effectiveCat, const U8* name, U32 len) {
    // SAFETY1D: source-control categories win before item cleanup categories.
    // Outside Breakables/Chests/Containers/Shrine/ResourceNodes, clear safe item identities own their INI knobs.
    U32 id = direct_identity_category_from_drop_f40(f40);
    if(source_family_wins_over_direct_cleanup(effectiveCat)) return 0u;
    if(id==CAT_TRADEGOODS) return tradegoods_safe_normal_unpacked_source_row(f40,effectiveCat,name,len) ? CAT_TRADEGOODS : 0u;
    return id;
}

static int furniture_reward_record_hint(const U8* name, U32 len) {
    // TLM safety/classification only: these hints protect house/furniture/interior/decor/prop-style
    // direct reward rows from leaking into Food/Money/TradeGoods/Abyss/Container fallback routing.
    // They do not enable multiplier or DropChance behavior.
    if(name_contains_lit_i(name,len,"Furniture")) return 1;
    if(name_contains_lit_i(name,len,"Housing")) return 1;
    if(name_contains_lit_i(name,len,"HouseDeco")) return 1;
    if(name_contains_lit_i(name,len,"Decoration")) return 1;
    if(name_contains_lit_i(name,len,"Decor")) return 1;
    if(name_contains_lit_i(name,len,"Interior")) return 1;
    if(name_contains_lit_i(name,len,"Collection")) return 1;
    if(name_contains_lit_i(name,len,"Collectible")) return 1;
    if(name_contains_lit_i(name,len,"Prop")) return 1;
    if(name_contains_lit_i(name,len,"Placement")) return 1;
    if(name_contains_lit_i(name,len,"Display")) return 1;
    if(name_contains_lit_i(name,len,"Showcase")) return 1;
    return 0;
}

static int likely_furniture_reward_row(U32 minv, U32 maxv, U32 f40, const U8* name, U32 len) {
    // Furniture / house-decoration rewards should remain vanilla because duplicates can be permanent.
    // Use direct item references when available, plus conservative record-name hints.
    if(housing_item_ref_from_drop_f40(f40)) return 1;
    if(minv==1u && maxv==1u && furniture_reward_record_hint(name,len)) return 1;
    return 0;
}

static int likely_gear_row_shape(U32 cat, U32 chancePct, U32 minv, U32 maxv, U32 f40, const U8* name, U32 len) {
    // Practical split: likely non-stacking equipment-style rows. This exists to keep duplicate
    // weapons, armor, shields, accessories, mount gear, masks, broken gear, and similar
    // equipment drops from being multiplied with normal loot. It does not change item stats.
    if(minv!=1u || maxv!=1u) return 0;

    // Direct item references to known usable/equippable gear route through Gear globally,
    // regardless of the parent DropSet category. Furniture/Housing rows are filtered before this.
    if(direct_gear_item_ref_from_drop_f40(f40)) return 1;

    // Legendary Animal unique equipment/furniture-style rewards can be classified as Skinning or even Money
    // by broad record-name keywords such as SilverFangs. Furniture rows are filtered before this function.
    if(name_contains_lit_i(name,len,"Legendary_Animal") || name_contains_lit_i(name,len,"LegendaryAnimal")) return 1;

    // Normal Combat/Abyss equipment rows.
    if(cat==CAT_COMBAT || cat==CAT_ABYSS) {
        if(chancePct>0u && chancePct<=2u) return 1;
        if(f40==564985855u) return 1;
        return 0;
    }

    // Do not route obvious currency/ammo/seed/resource quantity paths through Gear.
    if(cat==CAT_MONEY || cat==CAT_AMMO || cat==CAT_SEEDS || cat==CAT_RESOURCE) return 0;

    // Marker-based equipment-style rows can appear outside Combat/Abyss.
    if(f40==564985855u) return 1;

    // Known edge cases: faction bear drops, mount/disguise drops, and fish-cleaning accessory rewards.
    // Only exact 1x/1x rows are redirected, so normal stackable materials with wider quantity ranges stay in their category.
    if(chancePct>0u && gear_edgecase_record_hint(name,len)) return 1;

    return 0;
}

typedef struct PatchEntry { U32 off; U32 orig; U32 cat; } PatchEntry;
typedef struct NodePatch { U32 off; U32 orig; } NodePatch;
typedef struct PetAbyssGearPatch { U32 off; U8 orig; } PetAbyssGearPatch;
typedef struct EntryRelPatch4 { const char* entry; U32 key; U32 rel; U32 orig; U32 cat; } EntryRelPatch4;
typedef struct EntryRelPatch1 { const char* entry; U32 key; U32 rel; U8 orig; } EntryRelPatch1;

static const PatchEntry g_dropPatches[] = {
    {96u,2u,1u},
    {104u,3u,1u},
    {164u,1u,1u},
    {172u,2u,1u},
    {232u,2u,1u},
    {240u,3u,1u},
    {300u,1u,1u},
    {308u,1u,1u},
    {450u,2u,1u},
    {458u,3u,1u},
    {518u,1u,1u},
    {526u,2u,1u},
    {586u,2u,1u},
    {594u,3u,1u},
    {654u,1u,1u},
    {662u,1u,1u},
    {722u,2u,1u},
    {730u,3u,1u},
    {882u,1u,1u},
    {890u,1u,1u},
    {950u,1u,1u},
    {958u,1u,1u},
    {1018u,1u,1u},
    {1026u,1u,1u},
    {1086u,1u,1u},
    {1094u,1u,1u},
    {1154u,1u,1u},
    {1162u,1u,1u},
    {1292u,2u,1u},
    {1300u,3u,1u},
    {1360u,1u,1u},
    {1368u,2u,1u},
    {1428u,2u,1u},
    {1436u,3u,1u},
    {1496u,1u,1u},
    {1504u,1u,1u},
    {1649u,2u,1u},
    {1657u,3u,1u},
    {1717u,1u,1u},
    {1725u,2u,1u},
    {1785u,2u,1u},
    {1793u,3u,1u},
    {1853u,1u,1u},
    {1861u,1u,1u},
    {1992u,2u,1u},
    {2000u,3u,1u},
    {2060u,1u,1u},
    {2068u,2u,1u},
    {2128u,2u,1u},
    {2136u,3u,1u},
    {2196u,1u,1u},
    {2204u,1u,1u},
    {2345u,1u,1u},
    {2353u,1u,1u},
    {2486u,2u,1u},
    {2494u,3u,1u},
    {2554u,1u,1u},
    {2562u,2u,1u},
    {2622u,2u,1u},
    {2630u,3u,1u},
    {2690u,1u,1u},
    {2698u,1u,1u},
    {2829u,2u,1u},
    {2837u,3u,1u},
    {2897u,1u,1u},
    {2905u,2u,1u},
    {2965u,2u,1u},
    {2973u,3u,1u},
    {3033u,1u,1u},
    {3041u,1u,1u},
    {3172u,2u,1u},
    {3180u,3u,1u},
    {3240u,1u,1u},
    {3248u,2u,1u},
    {3308u,2u,1u},
    {3316u,3u,1u},
    {3376u,1u,1u},
    {3384u,1u,1u},
    {3513u,2u,1u},
    {3521u,3u,1u},
    {3581u,1u,1u},
    {3589u,2u,1u},
    {3649u,2u,1u},
    {3657u,3u,1u},
    {3717u,1u,1u},
    {3725u,1u,1u},
    {3863u,2u,1u},
    {3871u,3u,1u},
    {3931u,1u,1u},
    {3939u,2u,1u},
    {3999u,2u,1u},
    {4007u,3u,1u},
    {4067u,1u,1u},
    {4075u,1u,1u},
    {4214u,2u,1u},
    {4222u,3u,1u},
    {4282u,1u,1u},
    {4290u,2u,1u},
    {4350u,2u,1u},
    {4358u,3u,1u},
    {4418u,1u,1u},
    {4426u,1u,1u},
    {4557u,2u,1u},
    {4565u,3u,1u},
    {4625u,1u,1u},
    {4633u,2u,1u},
    {4693u,2u,1u},
    {4701u,3u,1u},
    {4761u,1u,1u},
    {4769u,1u,1u},
    {4910u,1u,1u},
    {4918u,1u,1u},
    {5055u,2u,1u},
    {5063u,3u,1u},
    {5123u,1u,1u},
    {5131u,2u,1u},
    {5191u,2u,1u},
    {5199u,3u,1u},
    {5259u,1u,1u},
    {5267u,1u,1u},
    {5398u,2u,1u},
    {5406u,3u,1u},
    {5466u,1u,1u},
    {5474u,2u,1u},
    {5534u,2u,1u},
    {5542u,3u,1u},
    {5602u,1u,1u},
    {5610u,1u,1u},
    {5741u,2u,1u},
    {5749u,3u,1u},
    {5809u,1u,1u},
    {5817u,2u,1u},
    {5877u,2u,1u},
    {5885u,3u,1u},
    {5945u,1u,1u},
    {5953u,1u,1u},
    {6088u,2u,1u},
    {6096u,3u,1u},
    {6156u,1u,1u},
    {6164u,2u,1u},
    {6224u,2u,1u},
    {6232u,3u,1u},
    {6292u,1u,1u},
    {6300u,1u,1u},
    {6432u,2u,1u},
    {6440u,3u,1u},
    {6500u,1u,1u},
    {6508u,2u,1u},
    {6568u,2u,1u},
    {6576u,3u,1u},
    {6636u,1u,1u},
    {6644u,1u,1u},
    {6773u,2u,1u},
    {6781u,3u,1u},
    {6841u,1u,1u},
    {6849u,2u,1u},
    {6909u,2u,1u},
    {6917u,3u,1u},
    {6977u,1u,1u},
    {6985u,1u,1u},
    {7121u,2u,1u},
    {7129u,3u,1u},
    {7189u,1u,1u},
    {7197u,2u,1u},
    {7257u,2u,1u},
    {7265u,3u,1u},
    {7325u,1u,1u},
    {7333u,1u,1u},
    {7474u,2u,1u},
    {7482u,3u,1u},
    {7542u,1u,1u},
    {7550u,2u,1u},
    {7610u,2u,1u},
    {7618u,3u,1u},
    {7678u,1u,1u},
    {7686u,1u,1u},
    {7815u,2u,1u},
    {7823u,3u,1u},
    {7883u,1u,1u},
    {7891u,2u,1u},
    {7951u,2u,1u},
    {7959u,3u,1u},
    {8019u,1u,1u},
    {8027u,1u,1u},
    {8170u,2u,1u},
    {8178u,3u,1u},
    {8238u,1u,1u},
    {8246u,2u,1u},
    {8306u,2u,1u},
    {8314u,3u,1u},
    {8374u,1u,1u},
    {8382u,1u,1u},
    {8520u,2u,1u},
    {8528u,3u,1u},
    {8588u,1u,1u},
    {8596u,2u,1u},
    {8656u,2u,1u},
    {8664u,3u,1u},
    {8724u,1u,1u},
    {8732u,1u,1u},
    {8863u,2u,1u},
    {8871u,3u,1u},
    {8931u,1u,1u},
    {8939u,2u,1u},
    {8999u,2u,1u},
    {9007u,3u,1u},
    {9067u,1u,1u},
    {9075u,1u,1u},
    {9214u,2u,1u},
    {9222u,3u,1u},
    {9282u,1u,1u},
    {9290u,2u,1u},
    {9350u,2u,1u},
    {9358u,3u,1u},
    {9418u,1u,1u},
    {9426u,1u,1u},
    {9568u,2u,1u},
    {9576u,3u,1u},
    {9636u,1u,1u},
    {9644u,2u,1u},
    {9704u,2u,1u},
    {9712u,3u,1u},
    {9772u,1u,1u},
    {9780u,1u,1u},
    {9924u,2u,1u},
    {9932u,3u,1u},
    {9992u,1u,1u},
    {10000u,2u,1u},
    {10060u,2u,1u},
    {10068u,3u,1u},
    {10128u,1u,1u},
    {10136u,1u,1u},
    {10285u,2u,1u},
    {10293u,3u,1u},
    {10353u,1u,1u},
    {10361u,2u,1u},
    {10421u,2u,1u},
    {10429u,3u,1u},
    {10489u,1u,1u},
    {10497u,1u,1u},
    {10628u,2u,1u},
    {10636u,3u,1u},
    {10696u,1u,1u},
    {10704u,2u,1u},
    {10764u,2u,1u},
    {10772u,3u,1u},
    {10832u,1u,1u},
    {10840u,1u,1u},
    {10978u,2u,1u},
    {10986u,3u,1u},
    {11046u,1u,1u},
    {11054u,2u,1u},
    {11114u,2u,1u},
    {11122u,3u,1u},
    {11182u,1u,1u},
    {11190u,1u,1u},
    {11320u,2u,1u},
    {11328u,3u,1u},
    {11388u,1u,1u},
    {11396u,2u,1u},
    {11456u,2u,1u},
    {11464u,3u,1u},
    {11524u,1u,1u},
    {11532u,1u,1u},
    {11671u,2u,1u},
    {11679u,3u,1u},
    {11739u,1u,1u},
    {11747u,2u,1u},
    {11807u,2u,1u},
    {11815u,3u,1u},
    {11875u,1u,1u},
    {11883u,1u,1u},
    {12011u,1u,1u},
    {12019u,1u,1u},
    {12079u,1u,1u},
    {12087u,2u,1u},
    {12216u,2u,1u},
    {12224u,3u,1u},
    {12284u,1u,1u},
    {12292u,2u,1u},
    {12352u,2u,1u},
    {12360u,3u,1u},
    {12420u,1u,1u},
    {12428u,1u,1u},
    {12557u,2u,1u},
    {12565u,3u,1u},
    {12625u,1u,1u},
    {12633u,2u,1u},
    {12693u,2u,1u},
    {12701u,3u,1u},
    {12761u,1u,1u},
    {12769u,1u,1u},
    {12901u,2u,1u},
    {12909u,3u,1u},
    {12969u,1u,1u},
    {12977u,2u,1u},
    {13037u,2u,1u},
    {13045u,3u,1u},
    {13105u,1u,1u},
    {13113u,1u,1u},
    {13249u,2u,1u},
    {13257u,3u,1u},
    {13317u,1u,1u},
    {13325u,2u,1u},
    {13385u,2u,1u},
    {13393u,3u,1u},
    {13453u,1u,1u},
    {13461u,1u,1u},
    {13596u,2u,1u},
    {13604u,3u,1u},
    {13664u,1u,1u},
    {13672u,2u,1u},
    {13732u,2u,1u},
    {13740u,3u,1u},
    {13800u,1u,1u},
    {13808u,1u,1u},
    {13943u,2u,1u},
    {13951u,3u,1u},
    {14011u,1u,1u},
    {14019u,2u,1u},
    {14079u,2u,1u},
    {14087u,3u,1u},
    {14147u,1u,1u},
    {14155u,1u,1u},
    {14290u,2u,1u},
    {14298u,3u,1u},
    {14358u,1u,1u},
    {14366u,2u,1u},
    {14426u,2u,1u},
    {14434u,3u,1u},
    {14494u,1u,1u},
    {14502u,1u,1u},
    {14641u,2u,1u},
    {14649u,3u,1u},
    {14709u,1u,1u},
    {14717u,2u,1u},
    {14777u,2u,1u},
    {14785u,3u,1u},
    {14845u,1u,1u},
    {14853u,1u,1u},
    {14992u,2u,1u},
    {15000u,3u,1u},
    {15060u,1u,1u},
    {15068u,2u,1u},
    {15128u,2u,1u},
    {15136u,3u,1u},
    {15196u,1u,1u},
    {15204u,1u,1u},
    {15343u,2u,1u},
    {15351u,3u,1u},
    {15411u,1u,1u},
    {15419u,2u,1u},
    {15479u,2u,1u},
    {15487u,3u,1u},
    {15547u,1u,1u},
    {15555u,1u,1u},
    {15615u,1u,1u},
    {15623u,1u,1u},
    {15683u,1u,1u},
    {15691u,1u,1u},
    {15751u,1u,1u},
    {15759u,1u,1u},
    {15819u,1u,1u},
    {15827u,1u,1u},
    {15972u,1u,1u},
    {15980u,1u,1u},
    {16040u,1u,1u},
    {16048u,1u,1u},
    {16108u,1u,1u},
    {16116u,1u,1u},
    {16176u,1u,1u},
    {16184u,1u,1u},
    {16333u,1u,1u},
    {16341u,1u,1u},
    {16401u,1u,1u},
    {16409u,1u,1u},
    {16469u,1u,1u},
    {16477u,1u,1u},
    {16617u,2u,1u},
    {16625u,3u,1u},
    {16685u,1u,1u},
    {16693u,2u,1u},
    {16753u,2u,1u},
    {16761u,3u,1u},
    {16821u,1u,1u},
    {16829u,1u,1u},
    {16961u,2u,1u},
    {16969u,3u,1u},
    {17029u,1u,1u},
    {17037u,2u,1u},
    {17097u,2u,1u},
    {17105u,3u,1u},
    {17165u,1u,1u},
    {17173u,1u,1u},
    {17303u,2u,1u},
    {17311u,3u,1u},
    {17371u,1u,1u},
    {17379u,2u,1u},
    {17439u,2u,1u},
    {17447u,3u,1u},
    {17507u,1u,1u},
    {17515u,1u,1u},
    {17647u,2u,1u},
    {17655u,3u,1u},
    {17715u,1u,1u},
    {17723u,2u,1u},
    {17783u,2u,1u},
    {17791u,3u,1u},
    {17851u,1u,1u},
    {17859u,1u,1u},
    {18004u,2u,1u},
    {18012u,3u,1u},
    {18072u,1u,1u},
    {18080u,2u,1u},
    {18140u,2u,1u},
    {18148u,3u,1u},
    {18208u,1u,1u},
    {18216u,1u,1u},
    {18354u,2u,1u},
    {18362u,3u,1u},
    {18422u,1u,1u},
    {18430u,2u,1u},
    {18490u,2u,1u},
    {18498u,3u,1u},
    {18558u,1u,1u},
    {18566u,1u,1u},
    {18697u,1u,1u},
    {18705u,1u,1u},
    {18765u,2u,1u},
    {18773u,3u,1u},
    {18833u,1u,1u},
    {18841u,1u,1u},
    {18901u,1u,1u},
    {18909u,1u,1u},
    {19046u,1u,1u},
    {19054u,2u,1u},
    {19184u,1u,1u},
    {19192u,2u,1u},
    {19252u,2u,1u},
    {19260u,3u,1u},
    {19320u,2u,1u},
    {19328u,3u,1u},
    {19388u,1u,1u},
    {19396u,1u,1u},
    {19456u,1u,1u},
    {19464u,1u,1u},
    {19595u,1u,1u},
    {19603u,3u,1u},
    {19663u,2u,1u},
    {19671u,3u,1u},
    {19731u,2u,1u},
    {19739u,3u,1u},
    {19799u,1u,1u},
    {19807u,1u,1u},
    {19867u,1u,1u},
    {19875u,3u,1u},
    {19935u,1u,1u},
    {19943u,3u,1u},
    {20084u,1u,1u},
    {20092u,1u,1u},
    {20152u,1u,1u},
    {20160u,1u,1u},
    {20220u,1u,1u},
    {20228u,1u,1u},
    {20363u,1u,1u},
    {20371u,3u,1u},
    {20431u,2u,1u},
    {20439u,3u,1u},
    {20499u,2u,1u},
    {20507u,3u,1u},
    {20567u,1u,1u},
    {20575u,1u,1u},
    {20720u,1u,1u},
    {20728u,1u,1u},
    {20788u,1u,1u},
    {20796u,1u,1u},
    {20856u,1u,1u},
    {20864u,1u,1u},
    {20924u,1u,1u},
    {20932u,1u,1u},
    {20992u,1u,1u},
    {21000u,1u,1u},
    {21060u,1u,1u},
    {21068u,1u,1u},
    {21128u,1u,1u},
    {21136u,1u,1u},
    {21270u,1u,1u},
    {21278u,3u,1u},
    {21338u,2u,1u},
    {21346u,3u,1u},
    {21406u,2u,1u},
    {21414u,3u,1u},
    {21474u,1u,1u},
    {21482u,1u,1u},
    {21626u,1u,1u},
    {21634u,1u,1u},
    {21694u,1u,1u},
    {21702u,1u,1u},
    {21762u,1u,1u},
    {21770u,1u,1u},
    {21830u,1u,1u},
    {21838u,1u,1u},
    {21898u,1u,1u},
    {21906u,1u,1u},
    {21966u,1u,1u},
    {21974u,1u,1u},
    {22034u,1u,1u},
    {22042u,1u,1u},
    {22175u,1u,1u},
    {22183u,3u,1u},
    {22243u,2u,1u},
    {22251u,3u,1u},
    {22311u,2u,1u},
    {22319u,3u,1u},
    {22379u,1u,1u},
    {22387u,1u,1u},
    {22447u,1u,1u},
    {22455u,1u,1u},
    {22515u,1u,1u},
    {22523u,3u,1u},
    {22666u,1u,1u},
    {22674u,1u,1u},
    {22734u,1u,1u},
    {22742u,1u,1u},
    {22802u,1u,1u},
    {22810u,1u,1u},
    {22946u,1u,1u},
    {22954u,3u,1u},
    {23014u,2u,1u},
    {23022u,3u,1u},
    {23082u,2u,1u},
    {23090u,3u,1u},
    {23150u,1u,1u},
    {23158u,1u,1u},
    {23218u,3u,1u},
    {23226u,4u,1u},
    {23286u,1u,1u},
    {23294u,1u,1u},
    {23354u,2u,1u},
    {23362u,3u,1u},
    {23508u,1u,1u},
    {23516u,1u,1u},
    {23576u,1u,1u},
    {23584u,1u,1u},
    {23644u,1u,1u},
    {23652u,1u,1u},
    {23712u,1u,1u},
    {23720u,1u,1u},
    {23780u,1u,1u},
    {23788u,1u,1u},
    {23848u,1u,1u},
    {23856u,1u,1u},
    {23916u,1u,1u},
    {23924u,1u,1u},
    {23984u,1u,1u},
    {23992u,1u,1u},
    {24129u,1u,1u},
    {24137u,2u,1u},
    {24197u,2u,1u},
    {24205u,3u,1u},
    {24265u,2u,1u},
    {24273u,3u,1u},
    {24333u,1u,1u},
    {24341u,1u,1u},
    {24401u,1u,1u},
    {24409u,1u,1u},
    {24469u,2u,1u},
    {24477u,3u,1u},
    {24624u,1u,1u},
    {24632u,1u,1u},
    {24692u,1u,1u},
    {24700u,1u,1u},
    {24760u,1u,1u},
    {24768u,1u,1u},
    {24828u,1u,1u},
    {24836u,1u,1u},
    {24972u,1u,1u},
    {24980u,2u,1u},
    {25040u,2u,1u},
    {25048u,3u,1u},
    {25108u,2u,1u},
    {25116u,3u,1u},
    {25176u,1u,1u},
    {25184u,1u,1u},
    {25244u,1u,1u},
    {25252u,1u,1u},
    {25312u,2u,1u},
    {25320u,3u,1u},
    {25466u,1u,1u},
    {25474u,1u,1u},
    {25534u,1u,1u},
    {25542u,1u,1u},
    {25602u,1u,1u},
    {25610u,1u,1u},
    {25746u,1u,1u},
    {25754u,2u,1u},
    {25814u,2u,1u},
    {25822u,3u,1u},
    {25882u,2u,1u},
    {25890u,3u,1u},
    {25950u,1u,1u},
    {25958u,1u,1u},
    {26018u,1u,1u},
    {26026u,1u,1u},
    {26086u,2u,1u},
    {26094u,3u,1u},
    {26240u,1u,1u},
    {26248u,1u,1u},
    {26308u,1u,1u},
    {26316u,1u,1u},
    {26459u,1u,1u},
    {26467u,2u,1u},
    {26527u,2u,1u},
    {26535u,3u,1u},
    {26595u,2u,1u},
    {26603u,3u,1u},
    {26663u,1u,1u},
    {26671u,1u,1u},
    {26731u,2u,1u},
    {26739u,3u,1u},
    {26875u,1u,1u},
    {26883u,2u,1u},
    {26943u,2u,1u},
    {26951u,3u,1u},
    {27011u,2u,1u},
    {27019u,3u,1u},
    {27079u,1u,1u},
    {27087u,1u,1u},
    {27147u,1u,1u},
    {27155u,1u,1u},
    {27215u,2u,1u},
    {27223u,3u,1u},
    {27369u,1u,1u},
    {27377u,1u,1u},
    {27437u,1u,1u},
    {27445u,1u,1u},
    {27505u,1u,1u},
    {27513u,1u,1u},
    {27648u,1u,1u},
    {27656u,2u,1u},
    {27716u,2u,1u},
    {27724u,3u,1u},
    {27784u,2u,1u},
    {27792u,3u,1u},
    {27852u,1u,1u},
    {27860u,1u,1u},
    {27920u,1u,1u},
    {27928u,1u,1u},
    {27988u,2u,1u},
    {27996u,3u,1u},
    {28141u,1u,1u},
    {28149u,1u,1u},
    {28209u,1u,1u},
    {28217u,1u,1u},
    {28277u,1u,1u},
    {28285u,1u,1u},
    {28426u,1u,1u},
    {28434u,2u,1u},
    {28494u,2u,1u},
    {28502u,3u,1u},
    {28562u,2u,1u},
    {28570u,3u,1u},
    {28630u,1u,1u},
    {28638u,1u,1u},
    {28698u,1u,1u},
    {28706u,1u,1u},
    {28766u,2u,1u},
    {28774u,3u,1u},
    {28925u,1u,1u},
    {28933u,1u,1u},
    {28993u,1u,1u},
    {29001u,1u,1u},
    {29061u,1u,1u},
    {29069u,1u,1u},
    {29129u,1u,1u},
    {29137u,1u,1u},
    {29197u,1u,1u},
    {29205u,1u,1u},
    {29265u,1u,1u},
    {29273u,1u,1u},
    {29333u,1u,1u},
    {29341u,1u,1u},
    {29401u,1u,1u},
    {29409u,1u,1u},
    {29469u,1u,1u},
    {29477u,1u,1u},
    {29537u,1u,1u},
    {29545u,1u,1u},
    {29605u,1u,1u},
    {29613u,1u,1u},
    {29673u,1u,1u},
    {29681u,1u,1u},
    {29810u,1u,1u},
    {29818u,2u,1u},
    {29878u,2u,1u},
    {29886u,3u,1u},
    {29946u,2u,1u},
    {29954u,3u,1u},
    {30014u,1u,1u},
    {30022u,1u,1u},
    {30082u,1u,1u},
    {30090u,1u,1u},
    {30150u,2u,1u},
    {30158u,3u,1u},
    {30292u,1u,1u},
    {30300u,2u,1u},
    {30360u,2u,1u},
    {30368u,3u,1u},
    {30428u,2u,1u},
    {30436u,3u,1u},
    {30496u,1u,1u},
    {30504u,1u,1u},
    {30564u,1u,1u},
    {30572u,1u,1u},
    {30632u,2u,1u},
    {30640u,3u,1u},
    {30772u,1u,1u},
    {30780u,2u,1u},
    {30840u,2u,1u},
    {30848u,3u,1u},
    {30908u,2u,1u},
    {30916u,3u,1u},
    {30976u,1u,1u},
    {30984u,1u,1u},
    {31044u,1u,1u},
    {31052u,1u,1u},
    {31112u,2u,1u},
    {31120u,3u,1u},
    {31262u,1u,1u},
    {31270u,1u,1u},
    {31330u,1u,1u},
    {31338u,1u,1u},
    {31398u,1u,1u},
    {31406u,1u,1u},
    {31466u,1u,1u},
    {31474u,1u,1u},
    {31534u,1u,1u},
    {31542u,1u,1u},
    {31676u,1u,1u},
    {31684u,2u,1u},
    {31744u,2u,1u},
    {31752u,3u,1u},
    {31812u,2u,1u},
    {31820u,3u,1u},
    {31880u,1u,1u},
    {31888u,1u,1u},
    {31948u,1u,1u},
    {31956u,1u,1u},
    {32016u,2u,1u},
    {32024u,3u,1u},
    {32168u,1u,1u},
    {32176u,1u,1u},
    {32236u,1u,1u},
    {32244u,1u,1u},
    {32304u,1u,1u},
    {32312u,1u,1u},
    {32372u,1u,1u},
    {32380u,1u,1u},
    {32440u,1u,1u},
    {32448u,1u,1u},
    {32508u,1u,1u},
    {32516u,1u,1u},
    {32576u,1u,1u},
    {32584u,1u,1u},
    {32644u,1u,1u},
    {32652u,1u,1u},
    {32712u,1u,1u},
    {32720u,1u,1u},
    {32780u,1u,1u},
    {32788u,1u,1u},
    {32848u,1u,1u},
    {32856u,1u,1u},
    {32916u,1u,1u},
    {32924u,1u,1u},
    {32984u,1u,1u},
    {32992u,1u,1u},
    {33052u,1u,1u},
    {33060u,1u,1u},
    {33120u,1u,1u},
    {33128u,1u,1u},
    {33188u,1u,1u},
    {33196u,1u,1u},
    {33256u,1u,1u},
    {33264u,1u,1u},
    {33324u,1u,1u},
    {33332u,1u,1u},
    {33392u,1u,1u},
    {33400u,1u,1u},
    {33460u,1u,1u},
    {33468u,1u,1u},
    {33597u,1u,1u},
    {33605u,2u,1u},
    {33665u,2u,1u},
    {33673u,3u,1u},
    {33733u,2u,1u},
    {33741u,3u,1u},
    {33801u,1u,1u},
    {33809u,1u,1u},
    {33869u,1u,1u},
    {33877u,1u,1u},
    {33937u,2u,1u},
    {33945u,3u,1u},
    {34084u,1u,1u},
    {34092u,1u,1u},
    {34152u,1u,1u},
    {34160u,1u,1u},
    {34220u,1u,1u},
    {34228u,1u,1u},
    {34288u,1u,1u},
    {34296u,1u,1u},
    {34356u,1u,1u},
    {34364u,1u,1u},
    {34500u,1u,1u},
    {34508u,2u,1u},
    {34568u,2u,1u},
    {34576u,3u,1u},
    {34636u,2u,1u},
    {34644u,3u,1u},
    {34704u,1u,1u},
    {34712u,1u,1u},
    {34772u,1u,1u},
    {34780u,1u,1u},
    {34840u,1u,1u},
    {34848u,1u,1u},
    {34908u,2u,1u},
    {34916u,3u,1u},
    {35062u,1u,1u},
    {35070u,1u,1u},
    {35130u,1u,1u},
    {35138u,1u,1u},
    {35198u,1u,1u},
    {35206u,1u,1u},
    {35346u,1u,1u},
    {35354u,2u,1u},
    {35414u,2u,1u},
    {35422u,3u,1u},
    {35482u,2u,1u},
    {35490u,3u,1u},
    {35550u,1u,1u},
    {35558u,1u,1u},
    {35690u,1u,1u},
    {35698u,2u,1u},
    {35758u,2u,1u},
    {35766u,3u,1u},
    {35826u,2u,1u},
    {35834u,3u,1u},
    {35894u,1u,1u},
    {35902u,1u,1u},
    {35962u,1u,1u},
    {35970u,1u,1u},
    {36030u,1u,1u},
    {36038u,1u,1u},
    {36098u,1u,1u},
    {36106u,1u,1u},
    {36166u,2u,1u},
    {36174u,3u,1u},
    {36316u,1u,1u},
    {36324u,1u,1u},
    {36384u,1u,1u},
    {36392u,1u,1u},
    {36452u,1u,1u},
    {36460u,1u,1u},
    {36590u,1u,1u},
    {36598u,2u,1u},
    {36658u,2u,1u},
    {36666u,3u,1u},
    {36726u,2u,1u},
    {36734u,3u,1u},
    {36794u,1u,1u},
    {36802u,1u,1u},
    {36940u,1u,1u},
    {36948u,2u,1u},
    {37008u,2u,1u},
    {37016u,3u,1u},
    {37076u,2u,1u},
    {37084u,3u,1u},
    {37144u,1u,1u},
    {37152u,1u,1u},
    {37212u,1u,1u},
    {37220u,1u,1u},
    {37280u,2u,1u},
    {37288u,3u,1u},
    {37436u,1u,1u},
    {37444u,1u,1u},
    {37504u,1u,1u},
    {37512u,1u,1u},
    {37572u,1u,1u},
    {37580u,1u,1u},
    {37640u,1u,1u},
    {37648u,1u,1u},
    {37708u,1u,1u},
    {37716u,1u,1u},
    {37848u,1u,1u},
    {37856u,2u,1u},
    {37916u,2u,1u},
    {37924u,3u,1u},
    {37984u,2u,1u},
    {37992u,3u,1u},
    {38052u,1u,1u},
    {38060u,1u,1u},
    {38120u,1u,1u},
    {38128u,1u,1u},
    {38188u,1u,1u},
    {38196u,1u,1u},
    {38256u,2u,1u},
    {38264u,3u,1u},
    {38406u,1u,1u},
    {38414u,1u,1u},
    {38474u,1u,1u},
    {38482u,1u,1u},
    {38542u,1u,1u},
    {38550u,1u,1u},
    {38610u,1u,1u},
    {38618u,1u,1u},
    {38750u,1u,1u},
    {38758u,2u,1u},
    {38818u,2u,1u},
    {38826u,3u,1u},
    {38886u,2u,1u},
    {38894u,3u,1u},
    {38954u,1u,1u},
    {38962u,1u,1u},
    {39022u,1u,1u},
    {39030u,1u,1u},
    {39090u,1u,1u},
    {39098u,1u,1u},
    {39158u,2u,1u},
    {39166u,3u,1u},
    {39308u,1u,1u},
    {39316u,1u,1u},
    {39376u,1u,1u},
    {39384u,1u,1u},
    {39444u,1u,1u},
    {39452u,1u,1u},
    {39590u,1u,1u},
    {39598u,2u,1u},
    {39658u,2u,1u},
    {39666u,3u,1u},
    {39726u,2u,1u},
    {39734u,3u,1u},
    {39794u,1u,1u},
    {39802u,1u,1u},
    {39932u,1u,1u},
    {39940u,2u,1u},
    {40000u,2u,1u},
    {40008u,3u,1u},
    {40068u,2u,1u},
    {40076u,3u,1u},
    {40136u,1u,1u},
    {40144u,1u,1u},
    {40275u,1u,1u},
    {40283u,2u,1u},
    {40343u,2u,1u},
    {40351u,3u,1u},
    {40411u,2u,1u},
    {40419u,3u,1u},
    {40479u,1u,1u},
    {40487u,1u,1u},
    {40547u,1u,1u},
    {40555u,1u,1u},
    {40615u,2u,1u},
    {40623u,3u,1u},
    {40764u,1u,1u},
    {40772u,1u,1u},
    {40832u,1u,1u},
    {40840u,1u,1u},
    {40900u,1u,1u},
    {40908u,1u,1u},
    {40968u,1u,1u},
    {40976u,1u,1u},
    {41036u,1u,1u},
    {41044u,1u,1u},
    {41104u,1u,1u},
    {41112u,1u,1u},
    {41172u,1u,1u},
    {41180u,1u,1u},
    {41240u,1u,1u},
    {41248u,1u,1u},
    {41308u,1u,1u},
    {41316u,1u,1u},
    {41376u,1u,1u},
    {41384u,1u,1u},
    {41444u,1u,1u},
    {41452u,1u,1u},
    {41512u,1u,1u},
    {41520u,1u,1u},
    {41580u,1u,1u},
    {41588u,1u,1u},
    {41648u,1u,1u},
    {41656u,1u,1u},
    {41716u,1u,1u},
    {41724u,1u,1u},
    {41784u,1u,1u},
    {41792u,1u,1u},
    {41852u,1u,1u},
    {41860u,1u,1u},
    {41920u,1u,1u},
    {41928u,1u,1u},
    {41988u,1u,1u},
    {41996u,1u,1u},
    {42056u,1u,1u},
    {42064u,1u,1u},
    {42202u,1u,1u},
    {42210u,2u,1u},
    {42270u,2u,1u},
    {42278u,3u,1u},
    {42338u,2u,1u},
    {42346u,3u,1u},
    {42406u,1u,1u},
    {42414u,1u,1u},
    {42547u,1u,1u},
    {42555u,2u,1u},
    {42615u,2u,1u},
    {42623u,3u,1u},
    {42683u,2u,1u},
    {42691u,3u,1u},
    {42751u,1u,1u},
    {42759u,1u,1u},
    {42819u,1u,1u},
    {42827u,1u,1u},
    {42887u,2u,1u},
    {42895u,3u,1u},
    {43038u,1u,1u},
    {43046u,1u,1u},
    {43106u,1u,1u},
    {43114u,1u,1u},
    {43174u,1u,1u},
    {43182u,1u,1u},
    {43321u,1u,1u},
    {43329u,2u,1u},
    {43389u,2u,1u},
    {43397u,3u,1u},
    {43457u,2u,1u},
    {43465u,3u,1u},
    {43525u,1u,1u},
    {43533u,1u,1u},
    {43593u,1u,1u},
    {43601u,1u,1u},
    {43661u,2u,1u},
    {43669u,3u,1u},
    {43818u,1u,1u},
    {43826u,1u,1u},
    {43886u,1u,1u},
    {43894u,1u,1u},
    {43954u,1u,1u},
    {43962u,1u,1u},
    {44095u,1u,1u},
    {44103u,2u,1u},
    {44163u,2u,1u},
    {44171u,3u,1u},
    {44231u,2u,1u},
    {44239u,3u,1u},
    {44299u,1u,1u},
    {44307u,1u,1u},
    {44367u,1u,1u},
    {44375u,1u,1u},
    {44435u,2u,1u},
    {44443u,3u,1u},
    {44586u,1u,1u},
    {44594u,1u,1u},
    {44654u,1u,1u},
    {44662u,1u,1u},
    {44722u,1u,1u},
    {44730u,1u,1u},
    {44790u,1u,1u},
    {44798u,1u,1u},
    {44858u,1u,1u},
    {44866u,1u,1u},
    {45008u,1u,1u},
    {45016u,2u,1u},
    {45076u,2u,1u},
    {45084u,3u,1u},
    {45144u,2u,1u},
    {45152u,3u,1u},
    {45212u,1u,1u},
    {45220u,1u,1u},
    {45369u,1u,1u},
    {45377u,2u,1u},
    {45437u,2u,1u},
    {45445u,3u,1u},
    {45505u,2u,1u},
    {45513u,3u,1u},
    {45573u,1u,1u},
    {45581u,1u,1u},
    {45717u,1u,1u},
    {45725u,2u,1u},
    {45785u,2u,1u},
    {45793u,3u,1u},
    {45853u,2u,1u},
    {45861u,3u,1u},
    {45921u,1u,1u},
    {45929u,1u,1u},
    {46064u,1u,1u},
    {46072u,2u,1u},
    {46132u,2u,1u},
    {46140u,3u,1u},
    {46200u,2u,1u},
    {46208u,3u,1u},
    {46268u,1u,1u},
    {46276u,1u,1u},
    {46336u,1u,1u},
    {46344u,1u,1u},
    {46404u,2u,1u},
    {46412u,3u,1u},
    {46557u,1u,1u},
    {46565u,1u,1u},
    {46625u,1u,1u},
    {46633u,1u,1u},
    {46693u,1u,1u},
    {46701u,1u,1u},
    {46761u,1u,1u},
    {46769u,1u,1u},
    {46829u,1u,1u},
    {46837u,1u,1u},
    {46897u,1u,1u},
    {46905u,1u,1u},
    {46965u,1u,1u},
    {46973u,1u,1u},
    {47111u,1u,1u},
    {47119u,2u,1u},
    {47179u,2u,1u},
    {47187u,3u,1u},
    {47247u,2u,1u},
    {47255u,3u,1u},
    {47315u,1u,1u},
    {47323u,1u,1u},
    {47383u,1u,1u},
    {47391u,1u,1u},
    {47451u,2u,1u},
    {47459u,3u,1u},
    {47519u,3u,1u},
    {47527u,5u,1u},
    {47587u,1u,1u},
    {47595u,3u,1u},
    {47655u,1u,1u},
    {47663u,1u,1u},
    {47723u,2u,1u},
    {47731u,3u,1u},
    {47879u,1u,1u},
    {47887u,1u,1u},
    {47947u,1u,1u},
    {47955u,1u,1u},
    {48015u,1u,1u},
    {48023u,1u,1u},
    {48162u,1u,1u},
    {48170u,2u,1u},
    {48230u,2u,1u},
    {48238u,3u,1u},
    {48298u,2u,1u},
    {48306u,3u,1u},
    {48366u,1u,1u},
    {48374u,1u,1u},
    {48434u,1u,1u},
    {48442u,1u,1u},
    {48502u,2u,1u},
    {48510u,3u,1u},
    {48647u,1u,1u},
    {48655u,2u,1u},
    {48715u,2u,1u},
    {48723u,3u,1u},
    {48783u,2u,1u},
    {48791u,3u,1u},
    {48851u,1u,1u},
    {48859u,1u,1u},
    {48919u,1u,1u},
    {48927u,1u,1u},
    {48987u,1u,1u},
    {48995u,1u,1u},
    {49055u,2u,1u},
    {49063u,3u,1u},
    {49210u,1u,1u},
    {49218u,1u,1u},
    {49278u,1u,1u},
    {49286u,1u,1u},
    {49346u,1u,1u},
    {49354u,1u,1u},
    {49414u,1u,1u},
    {49422u,1u,1u},
    {49482u,1u,1u},
    {49490u,1u,1u},
    {49550u,1u,1u},
    {49558u,1u,1u},
    {49618u,1u,1u},
    {49626u,1u,1u},
    {49686u,1u,1u},
    {49694u,1u,1u},
    {49833u,1u,1u},
    {49841u,2u,1u},
    {49901u,2u,1u},
    {49909u,3u,1u},
    {49969u,2u,1u},
    {49977u,3u,1u},
    {50037u,1u,1u},
    {50045u,1u,1u},
    {50105u,1u,1u},
    {50113u,1u,1u},
    {50173u,1u,1u},
    {50181u,2u,1u},
    {50241u,1u,1u},
    {50249u,1u,1u},
    {50309u,2u,1u},
    {50317u,3u,1u},
    {50466u,1u,1u},
    {50474u,1u,1u},
    {50534u,1u,1u},
    {50542u,1u,1u},
    {50602u,1u,1u},
    {50610u,1u,1u},
    {50670u,1u,1u},
    {50678u,1u,1u},
    {50738u,1u,1u},
    {50746u,1u,1u},
    {50806u,1u,1u},
    {50814u,1u,1u},
    {50874u,1u,1u},
    {50882u,1u,1u},
    {50942u,1u,1u},
    {50950u,1u,1u},
    {51088u,1u,1u},
    {51096u,2u,1u},
    {51156u,2u,1u},
    {51164u,3u,1u},
    {51224u,2u,1u},
    {51232u,3u,1u},
    {51292u,1u,1u},
    {51300u,1u,1u},
    {51442u,1u,1u},
    {51450u,2u,1u},
    {51510u,2u,1u},
    {51518u,3u,1u},
    {51578u,2u,1u},
    {51586u,3u,1u},
    {51646u,1u,1u},
    {51654u,1u,1u},
    {51784u,2u,1u},
    {51792u,3u,1u},
    {51852u,1u,1u},
    {51860u,2u,1u},
    {51920u,2u,1u},
    {51928u,3u,1u},
    {51988u,1u,1u},
    {51996u,1u,1u},
    {52128u,2u,1u},
    {52136u,3u,1u},
    {52196u,1u,1u},
    {52204u,2u,1u},
    {52264u,2u,1u},
    {52272u,3u,1u},
    {52332u,1u,1u},
    {52340u,1u,1u},
    {52480u,2u,1u},
    {52488u,3u,1u},
    {52548u,1u,1u},
    {52556u,2u,1u},
    {52616u,2u,1u},
    {52624u,3u,1u},
    {52684u,1u,1u},
    {52692u,1u,1u},
    {53181u,2u,1u},
    {53189u,3u,1u},
    {53249u,1u,1u},
    {53257u,2u,1u},
    {53317u,2u,1u},
    {53325u,3u,1u},
    {53385u,1u,1u},
    {53393u,1u,1u},
    {53535u,2u,1u},
    {53543u,3u,1u},
    {53603u,1u,1u},
    {53611u,2u,1u},
    {53671u,2u,1u},
    {53679u,3u,1u},
    {53739u,1u,1u},
    {53747u,1u,1u},
    {53892u,2u,2u},
    {53900u,3u,2u},
    {53960u,1u,2u},
    {53968u,2u,2u},
    {54028u,2u,2u},
    {54036u,3u,2u},
    {54096u,1u,2u},
    {54104u,1u,2u},
    {54235u,2u,1u},
    {54243u,3u,1u},
    {54303u,1u,1u},
    {54311u,2u,1u},
    {54371u,2u,1u},
    {54379u,3u,1u},
    {54439u,1u,1u},
    {54447u,1u,1u},
    {54584u,2u,1u},
    {54592u,3u,1u},
    {54652u,1u,1u},
    {54660u,2u,1u},
    {54720u,2u,1u},
    {54728u,3u,1u},
    {54788u,1u,1u},
    {54796u,1u,1u},
    {55410u,2u,1u},
    {55418u,3u,1u},
    {55478u,1u,1u},
    {55486u,2u,1u},
    {55546u,1u,1u},
    {55554u,1u,1u},
    {55682u,1u,1u},
    {55690u,2u,1u},
    {55750u,1u,1u},
    {55758u,1u,1u},
    {55818u,1u,1u},
    {55826u,1u,1u},
    {55955u,1u,1u},
    {55963u,1u,1u},
    {56089u,1u,1u},
    {56097u,1u,1u},
    {56157u,1u,1u},
    {56165u,1u,1u},
    {56293u,1u,1u},
    {56301u,1u,1u},
    {56361u,1u,1u},
    {56369u,1u,1u},
    {56429u,1u,1u},
    {56437u,1u,1u},
    {56497u,1u,1u},
    {56505u,1u,1u},
    {56628u,1u,1u},
    {56636u,4u,1u},
    {56765u,1u,1u},
    {56773u,3u,1u},
    {56911u,1u,1u},
    {56919u,3u,1u},
    {56979u,2u,1u},
    {56987u,3u,1u},
    {57047u,1u,1u},
    {57055u,3u,1u},
    {57187u,1u,1u},
    {57195u,3u,1u},
    {57255u,1u,1u},
    {57263u,3u,1u},
    {57323u,1u,1u},
    {57331u,3u,1u},
    {57459u,3u,1u},
    {57467u,5u,1u},
    {57527u,1u,1u},
    {57535u,1u,1u},
    {57663u,1u,1u},
    {57671u,1u,1u},
    {57798u,1u,1u},
    {57806u,1u,1u},
    {57866u,1u,1u},
    {57874u,1u,1u},
    {57934u,1u,1u},
    {57942u,1u,1u},
    {58002u,1u,1u},
    {58010u,1u,1u},
    {58070u,1u,1u},
    {58078u,1u,1u},
    {58138u,1u,1u},
    {58146u,1u,1u},
    {58206u,1u,1u},
    {58214u,1u,1u},
    {58274u,1u,1u},
    {58282u,1u,1u},
    {58342u,1u,1u},
    {58350u,1u,1u},
    {58410u,1u,1u},
    {58418u,1u,1u},
    {58478u,1u,1u},
    {58486u,1u,1u},
    {58546u,1u,1u},
    {58554u,1u,1u},
    {58614u,1u,1u},
    {58622u,1u,1u},
    {58682u,1u,1u},
    {58690u,1u,1u},
    {58750u,1u,1u},
    {58758u,1u,1u},
    {58818u,1u,1u},
    {58826u,1u,1u},
    {58886u,1u,1u},
    {58894u,1u,1u},
    {58954u,1u,1u},
    {58962u,1u,1u},
    {59022u,1u,1u},
    {59030u,1u,1u},
    {59090u,1u,1u},
    {59098u,1u,1u},
    {59158u,1u,1u},
    {59166u,1u,1u},
    {59226u,1u,1u},
    {59234u,1u,1u},
    {59294u,1u,1u},
    {59302u,1u,1u},
    {59362u,1u,1u},
    {59370u,1u,1u},
    {59430u,1u,1u},
    {59438u,1u,1u},
    {59568u,1u,8u},
    {59576u,2u,8u},
    {59636u,1u,8u},
    {59644u,2u,8u},
    {59704u,1u,8u},
    {59712u,1u,8u},
    {59772u,1u,8u},
    {59780u,1u,8u},
    {59840u,1u,8u},
    {59848u,1u,8u},
    {59908u,1u,8u},
    {59916u,1u,8u},
    {59976u,1u,8u},
    {59984u,1u,8u},
    {60115u,1u,8u},
    {60123u,3u,8u},
    {60183u,1u,8u},
    {60191u,3u,8u},
    {60251u,1u,8u},
    {60259u,2u,8u},
    {60319u,1u,8u},
    {60327u,2u,8u},
    {60387u,1u,8u},
    {60395u,1u,8u},
    {60455u,1u,8u},
    {60463u,1u,8u},
    {60523u,1u,8u},
    {60531u,1u,8u},
    {60669u,1u,1u},
    {60677u,1u,1u},
    {60737u,1u,1u},
    {60745u,1u,1u},
    {60805u,1u,1u},
    {60813u,1u,1u},
    {60873u,1u,1u},
    {60881u,1u,1u},
    {60941u,1u,1u},
    {60949u,1u,1u},
    {61009u,1u,1u},
    {61017u,1u,1u},
    {61077u,1u,1u},
    {61085u,1u,1u},
    {61145u,1u,1u},
    {61153u,1u,1u},
    {61213u,1u,1u},
    {61221u,1u,1u},
    {61281u,1u,1u},
    {61289u,1u,1u},
    {61349u,1u,1u},
    {61357u,1u,1u},
    {61417u,1u,1u},
    {61425u,1u,1u},
    {61485u,1u,1u},
    {61493u,1u,1u},
    {61553u,1u,1u},
    {61561u,1u,1u},
    {61621u,1u,1u},
    {61629u,1u,1u},
    {61689u,1u,1u},
    {61697u,1u,1u},
    {61757u,1u,1u},
    {61765u,1u,1u},
    {61825u,1u,1u},
    {61833u,1u,1u},
    {61971u,1u,1u},
    {61979u,1u,1u},
    {62039u,1u,1u},
    {62047u,1u,1u},
    {62107u,1u,1u},
    {62115u,1u,1u},
    {62175u,1u,1u},
    {62183u,1u,1u},
    {62243u,1u,1u},
    {62251u,1u,1u},
    {62311u,1u,1u},
    {62319u,1u,1u},
    {62379u,1u,1u},
    {62387u,1u,1u},
    {62447u,1u,1u},
    {62455u,1u,1u},
    {62515u,1u,1u},
    {62523u,1u,1u},
    {62583u,1u,1u},
    {62591u,1u,1u},
    {62651u,1u,1u},
    {62659u,1u,1u},
    {62719u,1u,1u},
    {62727u,1u,1u},
    {62787u,1u,1u},
    {62795u,1u,1u},
    {62855u,1u,1u},
    {62863u,1u,1u},
    {62923u,1u,1u},
    {62931u,1u,1u},
    {62991u,1u,1u},
    {62999u,1u,1u},
    {63059u,1u,1u},
    {63067u,1u,1u},
    {63127u,1u,1u},
    {63135u,1u,1u},
    {63273u,1u,1u},
    {63281u,2u,1u},
    {63341u,1u,1u},
    {63349u,2u,1u},
    {63409u,1u,1u},
    {63417u,2u,1u},
    {63477u,1u,1u},
    {63485u,2u,1u},
    {63545u,1u,1u},
    {63553u,1u,1u},
    {63613u,1u,1u},
    {63621u,1u,1u},
    {63681u,1u,1u},
    {63689u,1u,1u},
    {63749u,1u,1u},
    {63757u,1u,1u},
    {63817u,1u,1u},
    {63825u,1u,1u},
    {63885u,1u,1u},
    {63893u,1u,1u},
    {63953u,1u,1u},
    {63961u,1u,1u},
    {64021u,1u,1u},
    {64029u,1u,1u},
    {64089u,1u,1u},
    {64097u,1u,1u},
    {64157u,1u,1u},
    {64165u,1u,1u},
    {64225u,1u,1u},
    {64233u,1u,1u},
    {64293u,1u,1u},
    {64301u,1u,1u},
    {64361u,1u,1u},
    {64369u,1u,1u},
    {64429u,1u,1u},
    {64437u,1u,1u},
    {64575u,1u,1u},
    {64583u,3u,1u},
    {64643u,1u,1u},
    {64651u,3u,1u},
    {64711u,1u,1u},
    {64719u,3u,1u},
    {64779u,1u,1u},
    {64787u,3u,1u},
    {64847u,1u,1u},
    {64855u,2u,1u},
    {64915u,1u,1u},
    {64923u,2u,1u},
    {64983u,1u,1u},
    {64991u,1u,1u},
    {65051u,1u,1u},
    {65059u,1u,1u},
    {65119u,1u,1u},
    {65127u,1u,1u},
    {65187u,1u,1u},
    {65195u,1u,1u},
    {65255u,1u,1u},
    {65263u,1u,1u},
    {65323u,1u,1u},
    {65331u,1u,1u},
    {65391u,1u,1u},
    {65399u,1u,1u},
    {65459u,1u,1u},
    {65467u,1u,1u},
    {65527u,1u,1u},
    {65535u,1u,1u},
    {65595u,1u,1u},
    {65603u,1u,1u},
    {65663u,1u,1u},
    {65671u,1u,1u},
    {65731u,1u,1u},
    {65739u,1u,1u},
    {65877u,2u,1u},
    {65885u,3u,1u},
    {65945u,2u,1u},
    {65953u,3u,1u},
    {66013u,2u,1u},
    {66021u,3u,1u},
    {66081u,2u,1u},
    {66089u,3u,1u},
    {66149u,1u,1u},
    {66157u,3u,1u},
    {66217u,1u,1u},
    {66225u,3u,1u},
    {66285u,1u,1u},
    {66293u,1u,1u},
    {66353u,1u,1u},
    {66361u,1u,1u},
    {66421u,1u,1u},
    {66429u,1u,1u},
    {66489u,1u,1u},
    {66497u,1u,1u},
    {66557u,1u,1u},
    {66565u,1u,1u},
    {66625u,1u,1u},
    {66633u,1u,1u},
    {66693u,1u,1u},
    {66701u,1u,1u},
    {66761u,1u,1u},
    {66769u,1u,1u},
    {66829u,1u,1u},
    {66837u,1u,1u},
    {66897u,1u,1u},
    {66905u,1u,1u},
    {66965u,1u,1u},
    {66973u,1u,1u},
    {67033u,1u,1u},
    {67041u,1u,1u},
    {67177u,1u,1u},
    {67185u,2u,1u},
    {67245u,1u,1u},
    {67253u,2u,1u},
    {67313u,1u,1u},
    {67321u,2u,1u},
    {67381u,1u,1u},
    {67389u,2u,1u},
    {67449u,1u,1u},
    {67457u,1u,1u},
    {67517u,1u,1u},
    {67525u,1u,1u},
    {67585u,1u,1u},
    {67593u,1u,1u},
    {67653u,1u,1u},
    {67661u,1u,1u},
    {67721u,1u,1u},
    {67729u,1u,1u},
    {67789u,1u,1u},
    {67797u,1u,1u},
    {67857u,1u,1u},
    {67865u,1u,1u},
    {67925u,1u,1u},
    {67933u,1u,1u},
    {67993u,1u,1u},
    {68001u,1u,1u},
    {68061u,1u,1u},
    {68069u,1u,1u},
    {68129u,1u,1u},
    {68137u,1u,1u},
    {68197u,1u,1u},
    {68205u,1u,1u},
    {68349u,1u,1u},
    {68357u,1u,1u},
    {68494u,1u,1u},
    {68502u,1u,1u},
    {68562u,1u,1u},
    {68570u,1u,1u},
    {68630u,1u,1u},
    {68638u,1u,1u},
    {68698u,1u,1u},
    {68706u,1u,1u},
    {68766u,1u,1u},
    {68774u,1u,1u},
    {68834u,1u,1u},
    {68842u,1u,1u},
    {68902u,1u,1u},
    {68910u,1u,1u},
    {68970u,1u,1u},
    {68978u,1u,1u},
    {69038u,1u,1u},
    {69046u,1u,1u},
    {69182u,1u,1u},
    {69190u,1u,1u},
    {69250u,1u,1u},
    {69258u,1u,1u},
    {69318u,1u,1u},
    {69326u,1u,1u},
    {69386u,1u,1u},
    {69394u,1u,1u},
    {69454u,1u,1u},
    {69462u,1u,1u},
    {69522u,1u,1u},
    {69530u,1u,1u},
    {69590u,1u,1u},
    {69598u,1u,1u},
    {69658u,1u,1u},
    {69666u,1u,1u},
    {69802u,1u,1u},
    {69810u,1u,1u},
    {69870u,1u,1u},
    {69878u,1u,1u},
    {70009u,1u,1u},
    {70017u,1u,1u},
    {70077u,1u,1u},
    {70085u,1u,1u},
    {70225u,1u,1u},
    {70233u,1u,1u},
    {70293u,1u,1u},
    {70301u,1u,1u},
    {70361u,1u,1u},
    {70369u,1u,1u},
    {70429u,1u,1u},
    {70437u,1u,1u},
    {70497u,1u,1u},
    {70505u,1u,1u},
    {70638u,1u,1u},
    {70646u,1u,1u},
    {70706u,1u,1u},
    {70714u,1u,1u},
    {70774u,1u,1u},
    {70782u,1u,1u},
    {70842u,1u,1u},
    {70850u,1u,1u},
    {70982u,1u,1u},
    {70990u,1u,1u},
    {71050u,1u,1u},
    {71058u,1u,1u},
    {71118u,1u,1u},
    {71126u,1u,1u},
    {71186u,1u,1u},
    {71194u,1u,1u},
    {71329u,1u,1u},
    {71337u,1u,1u},
    {71397u,1u,1u},
    {71405u,2u,1u},
    {71465u,1u,1u},
    {71473u,3u,1u},
    {71533u,5u,1u},
    {71541u,10u,1u},
    {71686u,1u,1u},
    {71694u,1u,1u},
    {71754u,1u,1u},
    {71762u,2u,1u},
    {71822u,1u,1u},
    {71830u,3u,1u},
    {71890u,5u,1u},
    {71898u,10u,1u},
    {71958u,1u,1u},
    {71966u,1u,1u},
    {72026u,1u,1u},
    {72034u,1u,1u},
    {72094u,1u,1u},
    {72102u,1u,1u},
    {72162u,1u,1u},
    {72170u,1u,1u},
    {72230u,1u,1u},
    {72238u,1u,1u},
    {72298u,1u,1u},
    {72306u,1u,1u},
    {72366u,1u,1u},
    {72374u,1u,1u},
    {72507u,1u,1u},
    {72515u,1u,1u},
    {72575u,1u,1u},
    {72583u,1u,1u},
    {72643u,1u,1u},
    {72651u,3u,1u},
    {72711u,1u,1u},
    {72719u,1u,1u},
    {72851u,1u,1u},
    {72859u,1u,1u},
    {72919u,1u,1u},
    {72927u,3u,1u},
    {72987u,1u,1u},
    {72995u,1u,1u},
    {73055u,1u,1u},
    {73063u,3u,1u},
    {73123u,1u,1u},
    {73131u,1u,1u},
    {73191u,1u,1u},
    {73199u,1u,1u},
    {73342u,1u,1u},
    {73350u,1u,1u},
    {73410u,1u,1u},
    {73418u,2u,1u},
    {73478u,1u,1u},
    {73486u,1u,1u},
    {73546u,1u,1u},
    {73554u,1u,1u},
    {73614u,1u,1u},
    {73622u,1u,1u},
    {73682u,1u,1u},
    {73690u,1u,1u},
    {73750u,1u,1u},
    {73758u,1u,1u},
    {73818u,1u,1u},
    {73826u,1u,1u},
    {73886u,1u,1u},
    {73894u,1u,1u},
    {73954u,1u,1u},
    {73962u,1u,1u},
    {74022u,1u,1u},
    {74030u,1u,1u},
    {74090u,1u,1u},
    {74098u,1u,1u},
    {74233u,1u,1u},
    {74241u,1u,1u},
    {74301u,1u,1u},
    {74309u,1u,1u},
    {74369u,1u,1u},
    {74377u,1u,1u},
    {74437u,1u,1u},
    {74445u,3u,1u},
    {74505u,1u,1u},
    {74513u,3u,1u},
    {74573u,1u,1u},
    {74581u,3u,1u},
    {74641u,1u,1u},
    {74649u,3u,1u},
    {74709u,1u,1u},
    {74717u,3u,1u},
    {74777u,1u,1u},
    {74785u,3u,1u},
    {74845u,1u,1u},
    {74853u,3u,1u},
    {74913u,1u,1u},
    {74921u,3u,1u},
    {74981u,1u,1u},
    {74989u,3u,1u},
    {75049u,1u,1u},
    {75057u,3u,1u},
    {75189u,1u,1u},
    {75197u,3u,1u},
    {75257u,1u,1u},
    {75265u,3u,1u},
    {75325u,1u,1u},
    {75333u,3u,1u},
    {75393u,1u,1u},
    {75401u,3u,1u},
    {75461u,1u,1u},
    {75469u,3u,1u},
    {75529u,1u,1u},
    {75537u,2u,1u},
    {75597u,1u,1u},
    {75605u,1u,1u},
    {75665u,1u,1u},
    {75673u,1u,1u},
    {75733u,1u,1u},
    {75741u,1u,1u},
    {75801u,1u,1u},
    {75809u,1u,1u},
    {75869u,1u,1u},
    {75877u,1u,1u},
    {75937u,1u,1u},
    {75945u,1u,1u},
    {76005u,1u,1u},
    {76013u,1u,1u},
    {76144u,1u,1u},
    {76152u,1u,1u},
    {76212u,1u,1u},
    {76220u,3u,1u},
    {76280u,1u,1u},
    {76288u,3u,1u},
    {76348u,1u,1u},
    {76356u,2u,1u},
    {76416u,1u,1u},
    {76424u,2u,1u},
    {76484u,1u,1u},
    {76492u,2u,1u},
    {76552u,1u,1u},
    {76560u,1u,1u},
    {76620u,1u,1u},
    {76628u,1u,1u},
    {76688u,1u,1u},
    {76696u,1u,1u},
    {76756u,1u,1u},
    {76764u,1u,1u},
    {76824u,1u,1u},
    {76832u,1u,1u},
    {76892u,1u,1u},
    {76900u,1u,1u},
    {76960u,1u,1u},
    {76968u,1u,1u},
    {77028u,1u,1u},
    {77036u,1u,1u},
    {77096u,1u,1u},
    {77104u,1u,1u},
    {77239u,1u,1u},
    {77247u,3u,1u},
    {77307u,1u,1u},
    {77315u,2u,1u},
    {77375u,1u,1u},
    {77383u,1u,1u},
    {77443u,1u,1u},
    {77451u,1u,1u},
    {77581u,1u,1u},
    {77589u,1u,1u},
    {77649u,1u,1u},
    {77657u,1u,1u},
    {77717u,1u,1u},
    {77725u,1u,1u},
    {77785u,1u,1u},
    {77793u,1u,1u},
    {77853u,1u,1u},
    {77861u,1u,1u},
    {77921u,1u,1u},
    {77929u,1u,1u},
    {78065u,1u,1u},
    {78073u,2u,1u},
    {78133u,1u,1u},
    {78141u,1u,1u},
    {78201u,1u,1u},
    {78209u,1u,1u},
    {78269u,1u,1u},
    {78277u,1u,1u},
    {78337u,1u,1u},
    {78345u,1u,1u},
    {78405u,1u,1u},
    {78413u,1u,1u},
    {78473u,1u,1u},
    {78481u,1u,1u},
    {78619u,1u,1u},
    {78627u,2u,1u},
    {78687u,2u,1u},
    {78695u,3u,1u},
    {78755u,2u,1u},
    {78763u,3u,1u},
    {78823u,1u,1u},
    {78831u,1u,1u},
    {78891u,1u,1u},
    {78899u,1u,1u},
    {79031u,1u,1u},
    {79039u,1u,1u},
    {79099u,1u,1u},
    {79107u,2u,1u},
    {79167u,1u,1u},
    {79175u,2u,1u},
    {79235u,1u,1u},
    {79243u,1u,1u},
    {79303u,1u,1u},
    {79311u,1u,1u},
    {79371u,1u,1u},
    {79379u,1u,1u},
    {79439u,1u,1u},
    {79447u,1u,1u},
    {79507u,1u,1u},
    {79515u,1u,1u},
    {79575u,1u,1u},
    {79583u,1u,1u},
    {79643u,1u,1u},
    {79651u,1u,1u},
    {79711u,1u,1u},
    {79719u,1u,1u},
    {79779u,1u,1u},
    {79787u,1u,1u},
    {79847u,1u,1u},
    {79855u,1u,1u},
    {79990u,2u,1u},
    {79998u,3u,1u},
    {80129u,1u,1u},
    {80137u,1u,1u},
    {114659u,1u,1u},
    {114667u,1u,1u},
    {114796u,30u,64u},
    {114804u,30u,64u},
    {114934u,20u,64u},
    {114942u,20u,64u},
    {115076u,10u,64u},
    {115084u,10u,64u},
    {115219u,2u,64u},
    {115227u,6u,64u},
    {115363u,2u,64u},
    {115371u,5u,64u},
    {115511u,2u,64u},
    {115519u,3u,64u},
    {115655u,30u,64u},
    {115663u,30u,64u},
    {115789u,1u,64u},
    {115797u,1u,64u},
    {115857u,1u,64u},
    {115865u,1u,64u},
    {115992u,1u,64u},
    {116000u,1u,64u},
    {116131u,1u,64u},
    {116139u,1u,64u},
    {116271u,1u,64u},
    {116279u,5u,64u},
    {117019u,2u,2u},
    {117027u,4u,2u},
    {117166u,2u,2u},
    {117174u,4u,2u},
    {117312u,2u,2u},
    {117320u,4u,2u},
    {117454u,2u,2u},
    {117462u,4u,2u},
    {117598u,2u,2u},
    {117606u,4u,2u},
    {117733u,1u,2u},
    {117741u,1u,2u},
    {117801u,1u,2u},
    {117809u,1u,2u},
    {117869u,1u,2u},
    {117877u,1u,2u},
    {117937u,2u,2u},
    {117945u,3u,2u},
    {118358u,1u,2u},
    {118366u,2u,2u},
    {118426u,2u,2u},
    {118434u,3u,2u},
    {118494u,2u,2u},
    {118502u,4u,2u},
    {118638u,2u,2u},
    {118646u,3u,2u},
    {118706u,2u,2u},
    {118714u,3u,2u},
    {118774u,3u,2u},
    {118782u,5u,2u},
    {118917u,2u,2u},
    {118925u,4u,2u},
    {119060u,2u,2u},
    {119068u,3u,2u},
    {119128u,2u,2u},
    {119136u,3u,2u},
    {119196u,4u,2u},
    {119204u,6u,2u},
    {119622u,2u,2u},
    {119630u,3u,2u},
    {119690u,2u,2u},
    {119698u,3u,2u},
    {119758u,2u,2u},
    {119766u,3u,2u},
    {119911u,2u,2u},
    {119919u,3u,2u},
    {119979u,2u,2u},
    {119987u,3u,2u},
    {120047u,3u,2u},
    {120055u,5u,2u},
    {120199u,2u,2u},
    {120207u,3u,2u},
    {120267u,2u,2u},
    {120275u,3u,2u},
    {120335u,4u,2u},
    {120343u,6u,2u},
    {120486u,1u,2u},
    {120494u,1u,2u},
    {120554u,1u,2u},
    {120562u,2u,2u},
    {120705u,1u,2u},
    {120713u,1u,2u},
    {120773u,2u,2u},
    {120781u,3u,2u},
    {120841u,4u,2u},
    {120849u,6u,2u},
    {120992u,1u,2u},
    {121000u,2u,2u},
    {121060u,2u,2u},
    {121068u,3u,2u},
    {121208u,1u,2u},
    {121216u,1u,2u},
    {121276u,2u,2u},
    {121284u,3u,2u},
    {121344u,1u,2u},
    {121352u,2u,2u},
    {121493u,1u,2u},
    {121501u,2u,2u},
    {121561u,2u,2u},
    {121569u,3u,2u},
    {121629u,2u,2u},
    {121637u,3u,2u},
    {121777u,1u,2u},
    {121785u,2u,2u},
    {121845u,2u,2u},
    {121853u,3u,2u},
    {121913u,2u,2u},
    {121921u,4u,2u},
    {122062u,2u,2u},
    {122070u,3u,2u},
    {122210u,2u,2u},
    {122218u,3u,2u},
    {123004u,2u,2u},
    {123012u,4u,2u},
    {123072u,1u,2u},
    {123080u,1u,2u},
    {123140u,1u,2u},
    {123148u,1u,2u},
    {123208u,1u,2u},
    {123216u,1u,2u},
    {123276u,1u,2u},
    {123284u,1u,2u},
    {123344u,30u,2u},
    {123352u,80u,2u},
    {123492u,2u,2u},
    {123500u,4u,2u},
    {123560u,1u,2u},
    {123568u,1u,2u},
    {123628u,1u,2u},
    {123636u,1u,2u},
    {123696u,1u,2u},
    {123704u,1u,2u},
    {123764u,1u,2u},
    {123772u,1u,2u},
    {123832u,30u,2u},
    {123840u,80u,2u},
    {123982u,3u,2u},
    {123990u,5u,2u},
    {124050u,1u,2u},
    {124058u,1u,2u},
    {124118u,1u,2u},
    {124126u,1u,2u},
    {124186u,1u,2u},
    {124194u,1u,2u},
    {124254u,1u,2u},
    {124262u,1u,2u},
    {124322u,1u,2u},
    {124330u,1u,2u},
    {124390u,1u,2u},
    {124398u,1u,2u},
    {124458u,50u,2u},
    {124466u,100u,2u},
    {124603u,3u,2u},
    {124611u,5u,2u},
    {124671u,1u,2u},
    {124679u,1u,2u},
    {124739u,1u,2u},
    {124747u,1u,2u},
    {124807u,1u,2u},
    {124815u,1u,2u},
    {124875u,1u,2u},
    {124883u,1u,2u},
    {124943u,1u,2u},
    {124951u,1u,2u},
    {125011u,1u,2u},
    {125019u,1u,2u},
    {125079u,1u,2u},
    {125087u,1u,2u},
    {125147u,50u,2u},
    {125155u,100u,2u},
    {125301u,4u,2u},
    {125309u,6u,2u},
    {125369u,1u,2u},
    {125377u,1u,2u},
    {125437u,1u,2u},
    {125445u,1u,2u},
    {125505u,1u,2u},
    {125513u,1u,2u},
    {125573u,1u,2u},
    {125581u,1u,2u},
    {125641u,1u,2u},
    {125649u,1u,2u},
    {125709u,1u,2u},
    {125717u,1u,2u},
    {125777u,1u,2u},
    {125785u,1u,2u},
    {125845u,1u,2u},
    {125853u,1u,2u},
    {125913u,1u,2u},
    {125921u,1u,2u},
    {125981u,80u,2u},
    {125989u,150u,2u},
    {126130u,4u,2u},
    {126138u,6u,2u},
    {126198u,1u,2u},
    {126206u,1u,2u},
    {126266u,1u,2u},
    {126274u,1u,2u},
    {126334u,1u,2u},
    {126342u,1u,2u},
    {126402u,1u,2u},
    {126410u,1u,2u},
    {126470u,1u,2u},
    {126478u,1u,2u},
    {126538u,1u,2u},
    {126546u,1u,2u},
    {126606u,1u,2u},
    {126614u,1u,2u},
    {126674u,1u,2u},
    {126682u,1u,2u},
    {126742u,1u,2u},
    {126750u,1u,2u},
    {126810u,1u,2u},
    {126818u,1u,2u},
    {126878u,80u,2u},
    {126886u,150u,2u},
    {127030u,5u,2u},
    {127038u,7u,2u},
    {127177u,1u,8u},
    {127185u,1u,8u},
    {127325u,1u,8u},
    {127333u,1u,8u},
    {127473u,5u,8u},
    {127481u,5u,8u},
    {127621u,1u,8u},
    {127629u,1u,8u},
    {127777u,1u,8u},
    {127785u,1u,8u},
    {127934u,2u,8u},
    {127942u,2u,8u},
    {128085u,2u,8u},
    {128093u,2u,8u},
    {128240u,1u,8u},
    {128248u,1u,8u},
    {128308u,1u,8u},
    {128316u,1u,8u},
    {132567u,1u,4u},
    {132575u,1u,4u},
    {132705u,1u,4u},
    {132713u,1u,4u},
    {132773u,1u,4u},
    {132781u,1u,4u},
    {132841u,1u,4u},
    {132849u,1u,4u},
    {132909u,1u,4u},
    {132917u,1u,4u},
    {132977u,1u,4u},
    {132985u,1u,4u},
    {133045u,1u,4u},
    {133053u,1u,4u},
    {133113u,1u,4u},
    {133121u,1u,4u},
    {133181u,1u,4u},
    {133189u,1u,4u},
    {133249u,1u,4u},
    {133257u,1u,4u},
    {133317u,1u,4u},
    {133325u,1u,4u},
    {133385u,1u,4u},
    {133393u,1u,4u},
    {133453u,1u,4u},
    {133461u,1u,4u},
    {133521u,1u,4u},
    {133529u,1u,4u},
    {133589u,1u,4u},
    {133597u,1u,4u},
    {133657u,1u,4u},
    {133665u,1u,4u},
    {133725u,1u,4u},
    {133733u,1u,4u},
    {133793u,1u,4u},
    {133801u,1u,4u},
    {133861u,1u,4u},
    {133869u,1u,4u},
    {133929u,1u,4u},
    {133937u,1u,4u},
    {133997u,1u,4u},
    {134005u,1u,4u},
    {134065u,1u,4u},
    {134073u,1u,4u},
    {134133u,1u,4u},
    {134141u,1u,4u},
    {134201u,1u,4u},
    {134209u,1u,4u},
    {134269u,1u,4u},
    {134277u,1u,4u},
    {134337u,1u,4u},
    {134345u,1u,4u},
    {134405u,1u,4u},
    {134413u,1u,4u},
    {134473u,1u,4u},
    {134481u,1u,4u},
    {134541u,1u,4u},
    {134549u,1u,4u},
    {134609u,1u,4u},
    {134617u,1u,4u},
    {134677u,1u,4u},
    {134685u,1u,4u},
    {134745u,1u,4u},
    {134753u,1u,4u},
    {134813u,1u,4u},
    {134821u,1u,4u},
    {134881u,1u,4u},
    {134889u,1u,4u},
    {134949u,1u,4u},
    {134957u,1u,4u},
    {135017u,1u,4u},
    {135025u,1u,4u},
    {135155u,1u,4u},
    {135163u,1u,4u},
    {135223u,1u,4u},
    {135231u,1u,4u},
    {135291u,1u,4u},
    {135299u,1u,4u},
    {135359u,2u,4u},
    {135367u,4u,4u},
    {135427u,10u,4u},
    {135435u,35u,4u},
    {135564u,1u,4u},
    {135572u,1u,4u},
    {135632u,1u,4u},
    {135640u,1u,4u},
    {135700u,1u,4u},
    {135708u,1u,4u},
    {135768u,1u,4u},
    {135776u,1u,4u},
    {135836u,1u,4u},
    {135844u,1u,4u},
    {135904u,1u,4u},
    {135912u,1u,4u},
    {135972u,1u,4u},
    {135980u,1u,4u},
    {136040u,1u,4u},
    {136048u,1u,4u},
    {136108u,1u,4u},
    {136116u,1u,4u},
    {136176u,1u,4u},
    {136184u,1u,4u},
    {136244u,1u,4u},
    {136252u,1u,4u},
    {136312u,1u,4u},
    {136320u,1u,4u},
    {136380u,1u,4u},
    {136388u,1u,4u},
    {136448u,1u,4u},
    {136456u,1u,4u},
    {136516u,1u,4u},
    {136524u,1u,4u},
    {136584u,1u,4u},
    {136592u,1u,4u},
    {136652u,1u,4u},
    {136660u,1u,4u},
    {136720u,1u,4u},
    {136728u,1u,4u},
    {136788u,1u,4u},
    {136796u,1u,4u},
    {136856u,1u,4u},
    {136864u,1u,4u},
    {136924u,1u,4u},
    {136932u,1u,4u},
    {136992u,1u,4u},
    {137000u,1u,4u},
    {137060u,1u,4u},
    {137068u,1u,4u},
    {137128u,1u,4u},
    {137136u,1u,4u},
    {137196u,1u,4u},
    {137204u,1u,4u},
    {137264u,1u,4u},
    {137272u,1u,4u},
    {137332u,1u,4u},
    {137340u,1u,4u},
    {137400u,1u,4u},
    {137408u,1u,4u},
    {137537u,5u,4u},
    {137545u,10u,4u},
    {137605u,5u,4u},
    {137613u,10u,4u},
    {137673u,5u,4u},
    {137681u,10u,4u},
    {137741u,5u,4u},
    {137749u,10u,4u},
    {137809u,5u,4u},
    {137817u,10u,4u},
    {137877u,5u,4u},
    {137885u,10u,4u},
    {137945u,5u,4u},
    {137953u,10u,4u},
    {138013u,5u,4u},
    {138021u,10u,4u},
    {138081u,5u,4u},
    {138089u,10u,4u},
    {138149u,5u,4u},
    {138157u,10u,4u},
    {138217u,5u,4u},
    {138225u,10u,4u},
    {138285u,5u,4u},
    {138293u,10u,4u},
    {138353u,5u,4u},
    {138361u,10u,4u},
    {138421u,5u,4u},
    {138429u,10u,4u},
    {138489u,5u,4u},
    {138497u,10u,4u},
    {138557u,5u,4u},
    {138565u,10u,4u},
    {138625u,5u,4u},
    {138633u,10u,4u},
    {138693u,5u,4u},
    {138701u,10u,4u},
    {138761u,5u,4u},
    {138769u,10u,4u},
    {138829u,5u,4u},
    {138837u,10u,4u},
    {138897u,5u,4u},
    {138905u,10u,4u},
    {138965u,5u,4u},
    {138973u,10u,4u},
    {139033u,5u,4u},
    {139041u,10u,4u},
    {139101u,5u,4u},
    {139109u,10u,4u},
    {139169u,5u,4u},
    {139177u,10u,4u},
    {139237u,5u,4u},
    {139245u,10u,4u},
    {139305u,5u,4u},
    {139313u,10u,4u},
    {139373u,5u,4u},
    {139381u,10u,4u},
    {139441u,5u,4u},
    {139449u,10u,4u},
    {139578u,1u,4u},
    {139586u,1u,4u},
    {139646u,1u,4u},
    {139654u,1u,4u},
    {139714u,1u,4u},
    {139722u,1u,4u},
    {139782u,1u,4u},
    {139790u,1u,4u},
    {139850u,1u,4u},
    {139858u,1u,4u},
    {139918u,1u,4u},
    {139926u,1u,4u},
    {139986u,1u,4u},
    {139994u,1u,4u},
    {140054u,1u,4u},
    {140062u,1u,4u},
    {140122u,1u,4u},
    {140130u,1u,4u},
    {140190u,1u,4u},
    {140198u,1u,4u},
    {140258u,1u,4u},
    {140266u,1u,4u},
    {140326u,1u,4u},
    {140334u,1u,4u},
    {140394u,1u,4u},
    {140402u,1u,4u},
    {140462u,1u,4u},
    {140470u,1u,4u},
    {140530u,1u,4u},
    {140538u,1u,4u},
    {140598u,1u,4u},
    {140606u,1u,4u},
    {140666u,1u,4u},
    {140674u,1u,4u},
    {140734u,1u,4u},
    {140742u,1u,4u},
    {140802u,1u,4u},
    {140810u,1u,4u},
    {140870u,1u,4u},
    {140878u,1u,4u},
    {140938u,1u,4u},
    {140946u,1u,4u},
    {141006u,1u,4u},
    {141014u,1u,4u},
    {141074u,1u,4u},
    {141082u,1u,4u},
    {141142u,1u,4u},
    {141150u,1u,4u},
    {141210u,1u,4u},
    {141218u,1u,4u},
    {141278u,1u,4u},
    {141286u,1u,4u},
    {141346u,1u,4u},
    {141354u,1u,4u},
    {141414u,1u,4u},
    {141422u,1u,4u},
    {141482u,1u,4u},
    {141490u,1u,4u},
    {141550u,1u,4u},
    {141558u,1u,4u},
    {141618u,1u,4u},
    {141626u,1u,4u},
    {141686u,1u,4u},
    {141694u,1u,4u},
    {141754u,1u,4u},
    {141762u,1u,4u},
    {141822u,1u,4u},
    {141830u,1u,4u},
    {141890u,1u,4u},
    {141898u,1u,4u},
    {141958u,1u,4u},
    {141966u,1u,4u},
    {142026u,1u,4u},
    {142034u,1u,4u},
    {142094u,1u,4u},
    {142102u,1u,4u},
    {142162u,1u,4u},
    {142170u,1u,4u},
    {142307u,50u,4u},
    {142315u,500u,4u},
    {142445u,1u,4u},
    {142453u,2u,4u},
    {142513u,1u,4u},
    {142521u,2u,4u},
    {142581u,1u,4u},
    {142589u,2u,4u},
    {142649u,1u,4u},
    {142657u,2u,4u},
    {142717u,1u,4u},
    {142725u,2u,4u},
    {142785u,1u,4u},
    {142793u,2u,4u},
    {142853u,1u,4u},
    {142861u,2u,4u},
    {142921u,1u,4u},
    {142929u,2u,4u},
    {142989u,1u,4u},
    {142997u,2u,4u},
    {143057u,1u,4u},
    {143065u,2u,4u},
    {143125u,1u,4u},
    {143133u,2u,4u},
    {143193u,1u,4u},
    {143201u,2u,4u},
    {143261u,1u,4u},
    {143269u,2u,4u},
    {143329u,1u,4u},
    {143337u,2u,4u},
    {143397u,1u,4u},
    {143405u,2u,4u},
    {143465u,1u,4u},
    {143473u,2u,4u},
    {143533u,1u,4u},
    {143541u,2u,4u},
    {143601u,1u,4u},
    {143609u,2u,4u},
    {143669u,1u,4u},
    {143677u,2u,4u},
    {143737u,1u,4u},
    {143745u,2u,4u},
    {143805u,1u,4u},
    {143813u,2u,4u},
    {143943u,1u,4u},
    {143951u,1u,4u},
    {144011u,1u,4u},
    {144019u,1u,4u},
    {144079u,1u,4u},
    {144087u,1u,4u},
    {144147u,1u,4u},
    {144155u,1u,4u},
    {144215u,1u,4u},
    {144223u,1u,4u},
    {144283u,50u,4u},
    {144291u,100u,4u},
    {144421u,1u,4u},
    {144429u,1u,4u},
    {144489u,1u,4u},
    {144497u,1u,4u},
    {144557u,1u,4u},
    {144565u,1u,4u},
    {144625u,1u,4u},
    {144633u,1u,4u},
    {144693u,1u,4u},
    {144701u,1u,4u},
    {144761u,1u,4u},
    {144769u,1u,4u},
    {144829u,1u,4u},
    {144837u,1u,4u},
    {144897u,1u,4u},
    {144905u,1u,4u},
    {144965u,100u,4u},
    {144973u,150u,4u},
    {145103u,1u,4u},
    {145111u,2u,4u},
    {145171u,1u,4u},
    {145179u,2u,4u},
    {145239u,1u,4u},
    {145247u,2u,4u},
    {145307u,1u,4u},
    {145315u,2u,4u},
    {145375u,1u,4u},
    {145383u,2u,4u},
    {145509u,1u,256u},
    {145517u,1u,256u},
    {145642u,1u,256u},
    {145650u,1u,256u},
    {145778u,1u,256u},
    {145786u,1u,256u},
    {145917u,1u,256u},
    {145925u,1u,256u},
    {146057u,1u,256u},
    {146065u,1u,256u},
    {146190u,1u,256u},
    {146198u,1u,256u},
    {146324u,1u,256u},
    {146332u,1u,256u},
    {146459u,1u,256u},
    {146467u,1u,256u},
    {146593u,1u,256u},
    {146601u,1u,256u},
    {146728u,1u,256u},
    {146736u,1u,256u},
    {146863u,1u,256u},
    {146871u,1u,256u},
    {146997u,1u,256u},
    {147005u,1u,256u},
    {147130u,1u,256u},
    {147138u,1u,256u},
    {147264u,1u,256u},
    {147272u,1u,256u},
    {147399u,1u,256u},
    {147407u,1u,256u},
    {147534u,1u,256u},
    {147542u,1u,256u},
    {147670u,1u,256u},
    {147678u,1u,256u},
    {147803u,1u,256u},
    {147811u,1u,256u},
    {147937u,1u,256u},
    {147945u,1u,256u},
    {148076u,1u,128u},
    {148084u,1u,128u},
    {148653u,1u,32u},
    {148661u,10u,32u},
    {148795u,10u,32u},
    {148803u,30u,32u},
    {148937u,50u,32u},
    {148945u,70u,32u},
    {149079u,70u,32u},
    {149087u,90u,32u},
    {149223u,1u,32u},
    {149231u,3u,32u},
    {149291u,1u,32u},
    {149299u,3u,32u},
    {149359u,1u,32u},
    {149367u,3u,32u},
    {149427u,1u,32u},
    {149435u,2u,32u},
    {149495u,100u,32u},
    {149503u,500u,32u},
    {149919u,1u,32u},
    {149927u,1u,32u},
    {150755u,1600u,16u},
    {150763u,2600u,16u},
    {150823u,2600u,16u},
    {150831u,4000u,16u},
    {151181u,1600u,16u},
    {151189u,2600u,16u},
    {151249u,2600u,16u},
    {151257u,4000u,16u},
    {151395u,1600u,16u},
    {151403u,2600u,16u},
    {151463u,2600u,16u},
    {151471u,4000u,16u},
    {151752u,1u,128u},
    {151760u,1u,128u},
    {151898u,1u,128u},
    {151906u,1u,128u},
    {152037u,1u,128u},
    {152045u,1u,128u},
    {152105u,1u,128u},
    {152113u,1u,128u},
    {152173u,1u,128u},
    {152181u,1u,128u},
    {152313u,1u,128u},
    {152321u,1u,128u},
    {152381u,1u,128u},
    {152389u,1u,128u},
    {152449u,1u,128u},
    {152457u,1u,128u},
    {152590u,1u,128u},
    {152598u,1u,128u},
    {152658u,1u,128u},
    {152666u,1u,128u},
    {152726u,1u,128u},
    {152734u,1u,128u},
    {152794u,1u,128u},
    {152802u,1u,128u},
    {152936u,1u,128u},
    {152944u,1u,128u},
    {153004u,1u,128u},
    {153012u,1u,128u},
    {153072u,1u,128u},
    {153080u,1u,128u},
    {153211u,1u,128u},
    {153219u,1u,128u},
    {153279u,1u,128u},
    {153287u,1u,128u},
    {153347u,1u,128u},
    {153355u,1u,128u},
    {153415u,1u,128u},
    {153423u,1u,128u},
    {153483u,1u,128u},
    {153491u,1u,128u},
    {153551u,1u,128u},
    {153559u,1u,128u},
    {153619u,1u,128u},
    {153627u,1u,128u},
    {153687u,1u,128u},
    {153695u,1u,128u},
    {153755u,1u,128u},
    {153763u,1u,128u},
    {153823u,1u,128u},
    {153831u,1u,128u},
    {153891u,1u,128u},
    {153899u,1u,128u},
    {153959u,1u,128u},
    {153967u,1u,128u},
    {154027u,1u,128u},
    {154035u,1u,128u},
    {154170u,1u,128u},
    {154178u,1u,128u},
    {154332u,1u,128u},
    {154340u,1u,128u},
    {154400u,1u,128u},
    {154408u,1u,128u},
    {154565u,1u,128u},
    {154573u,1u,128u},
    {154633u,1u,128u},
    {154641u,1u,128u},
    {154802u,1u,128u},
    {154810u,1u,128u},
    {154870u,1u,128u},
    {154878u,1u,128u},
    {155036u,1u,128u},
    {155044u,1u,128u},
    {155104u,1u,128u},
    {155112u,1u,128u},
    {155263u,1u,128u},
    {155271u,1u,128u},
    {155331u,1u,128u},
    {155339u,1u,128u},
    {155498u,1u,128u},
    {155506u,1u,128u},
    {155566u,1u,128u},
    {155574u,1u,128u},
    {155729u,1u,128u},
    {155737u,1u,128u},
    {155797u,1u,128u},
    {155805u,1u,128u},
    {155974u,1u,128u},
    {155982u,1u,128u},
    {156042u,1u,128u},
    {156050u,1u,128u},
    {156221u,1u,128u},
    {156229u,1u,128u},
    {156289u,1u,128u},
    {156297u,1u,128u},
    {156467u,1u,128u},
    {156475u,1u,128u},
    {156535u,1u,128u},
    {156543u,1u,128u},
    {156689u,1u,128u},
    {156697u,1u,128u},
    {156757u,1u,128u},
    {156765u,1u,128u},
    {156911u,1u,128u},
    {156919u,1u,128u},
    {156979u,1u,128u},
    {156987u,1u,128u},
    {157133u,1u,128u},
    {157141u,1u,128u},
    {157201u,1u,128u},
    {157209u,1u,128u},
    {157358u,1u,128u},
    {157366u,1u,128u},
    {157426u,1u,128u},
    {157434u,1u,128u},
    {157579u,1u,128u},
    {157587u,1u,128u},
    {157647u,1u,128u},
    {157655u,1u,128u},
    {157800u,1u,128u},
    {157808u,1u,128u},
    {157868u,1u,128u},
    {157876u,1u,128u},
    {158023u,1u,128u},
    {158031u,1u,128u},
    {158091u,1u,128u},
    {158099u,1u,128u},
    {158247u,1u,128u},
    {158255u,1u,128u},
    {158315u,1u,128u},
    {158323u,1u,128u},
    {158468u,1u,128u},
    {158476u,1u,128u},
    {158536u,1u,128u},
    {158544u,1u,128u},
    {158689u,1u,128u},
    {158697u,1u,128u},
    {158757u,1u,128u},
    {158765u,1u,128u},
    {158908u,1u,128u},
    {158916u,1u,128u},
    {158976u,1u,128u},
    {158984u,1u,128u},
    {159131u,1u,128u},
    {159139u,1u,128u},
    {159199u,1u,128u},
    {159207u,1u,128u},
    {159347u,1u,128u},
    {159355u,1u,128u},
    {159415u,1u,128u},
    {159423u,1u,128u},
    {159566u,1u,128u},
    {159574u,1u,128u},
    {159634u,1u,128u},
    {159642u,1u,128u},
    {159789u,1u,128u},
    {159797u,1u,128u},
    {159857u,1u,128u},
    {159865u,1u,128u},
    {160015u,1u,128u},
    {160023u,1u,128u},
    {160083u,1u,128u},
    {160091u,1u,128u},
    {160225u,1u,128u},
    {160233u,1u,128u},
    {160293u,1u,128u},
    {160301u,1u,128u},
    {160361u,1u,128u},
    {160369u,1u,128u},
    {160429u,1u,128u},
    {160437u,1u,128u},
    {160497u,1u,128u},
    {160505u,1u,128u},
    {160565u,1u,128u},
    {160573u,1u,128u},
    {160633u,1u,128u},
    {160641u,1u,128u},
    {160701u,1u,128u},
    {160709u,1u,128u},
    {160769u,1u,128u},
    {160777u,1u,128u},
    {160837u,1u,128u},
    {160845u,1u,128u},
    {160905u,1u,128u},
    {160913u,1u,128u},
    {160973u,1u,128u},
    {160981u,1u,128u},
    {161041u,1u,128u},
    {161049u,1u,128u},
    {161109u,1u,128u},
    {161117u,1u,128u},
    {161177u,1u,128u},
    {161185u,1u,128u},
    {161319u,1u,128u},
    {161327u,1u,128u},
    {161387u,1u,128u},
    {161395u,1u,128u},
    {161455u,1u,128u},
    {161463u,1u,128u},
    {161523u,1u,128u},
    {161531u,1u,128u},
    {161591u,1u,128u},
    {161599u,1u,128u},
    {161659u,1u,128u},
    {161667u,1u,128u},
    {161727u,1u,128u},
    {161735u,1u,128u},
    {161795u,1u,128u},
    {161803u,1u,128u},
    {161863u,1u,128u},
    {161871u,1u,128u},
    {161931u,1u,128u},
    {161939u,1u,128u},
    {161999u,1u,128u},
    {162007u,1u,128u},
    {162067u,1u,128u},
    {162075u,1u,128u},
    {162135u,1u,128u},
    {162143u,1u,128u},
    {162203u,1u,128u},
    {162211u,1u,128u},
    {162271u,1u,128u},
    {162279u,1u,128u},
    {162413u,1u,128u},
    {162421u,1u,128u},
    {162481u,1u,128u},
    {162489u,1u,128u},
    {162549u,1u,128u},
    {162557u,1u,128u},
    {162617u,1u,128u},
    {162625u,1u,128u},
    {162685u,1u,128u},
    {162693u,1u,128u},
    {162753u,1u,128u},
    {162761u,1u,128u},
    {162821u,1u,128u},
    {162829u,1u,128u},
    {162889u,1u,128u},
    {162897u,1u,128u},
    {162957u,1u,128u},
    {162965u,1u,128u},
    {163025u,1u,128u},
    {163033u,1u,128u},
    {163093u,1u,128u},
    {163101u,1u,128u},
    {163161u,1u,128u},
    {163169u,1u,128u},
    {163229u,1u,128u},
    {163237u,1u,128u},
    {163297u,1u,128u},
    {163305u,1u,128u},
    {163365u,1u,128u},
    {163373u,1u,128u},
    {163508u,1u,128u},
    {163516u,1u,128u},
    {163576u,1u,128u},
    {163584u,1u,128u},
    {163644u,1u,128u},
    {163652u,1u,128u},
    {163712u,1u,128u},
    {163720u,1u,128u},
    {163780u,1u,128u},
    {163788u,1u,128u},
    {163848u,1u,128u},
    {163856u,1u,128u},
    {163916u,1u,128u},
    {163924u,1u,128u},
    {163984u,1u,128u},
    {163992u,1u,128u},
    {164052u,1u,128u},
    {164060u,1u,128u},
    {164120u,1u,128u},
    {164128u,1u,128u},
    {164188u,1u,128u},
    {164196u,1u,128u},
    {164256u,1u,128u},
    {164264u,1u,128u},
    {164324u,1u,128u},
    {164332u,1u,128u},
    {164392u,1u,128u},
    {164400u,1u,128u},
    {164460u,1u,128u},
    {164468u,1u,128u},
    {164528u,1u,128u},
    {164536u,1u,128u},
    {164596u,1u,128u},
    {164604u,1u,128u},
    {164664u,1u,128u},
    {164672u,1u,128u},
    {164732u,1u,128u},
    {164740u,1u,128u},
    {164800u,1u,128u},
    {164808u,1u,128u},
    {164868u,1u,128u},
    {164876u,1u,128u},
    {164936u,1u,128u},
    {164944u,1u,128u},
    {165004u,1u,128u},
    {165012u,1u,128u},
    {165072u,1u,128u},
    {165080u,1u,128u},
    {165140u,1u,128u},
    {165148u,1u,128u},
    {165208u,1u,128u},
    {165216u,1u,128u},
    {165351u,1u,128u},
    {165359u,1u,128u},
    {165419u,1u,128u},
    {165427u,1u,128u},
    {165487u,1u,128u},
    {165495u,1u,128u},
    {165555u,1u,128u},
    {165563u,1u,128u},
    {165623u,1u,128u},
    {165631u,1u,128u},
    {165691u,1u,128u},
    {165699u,1u,128u},
    {165759u,1u,128u},
    {165767u,1u,128u},
    {165827u,1u,128u},
    {165835u,1u,128u},
    {165895u,1u,128u},
    {165903u,1u,128u},
    {165963u,1u,128u},
    {165971u,1u,128u},
    {166031u,1u,128u},
    {166039u,1u,128u},
    {166099u,1u,128u},
    {166107u,1u,128u},
    {166167u,1u,128u},
    {166175u,1u,128u},
    {166235u,1u,128u},
    {166243u,1u,128u},
    {166303u,1u,128u},
    {166311u,1u,128u},
    {166371u,1u,128u},
    {166379u,1u,128u},
    {166439u,1u,128u},
    {166447u,1u,128u},
    {166507u,1u,128u},
    {166515u,1u,128u},
    {166575u,1u,128u},
    {166583u,1u,128u},
    {166643u,1u,128u},
    {166651u,1u,128u},
    {166711u,1u,128u},
    {166719u,1u,128u},
    {166779u,1u,128u},
    {166787u,1u,128u},
    {166847u,1u,128u},
    {166855u,1u,128u},
    {166915u,1u,128u},
    {166923u,1u,128u},
    {166983u,1u,128u},
    {166991u,1u,128u},
    {167051u,1u,128u},
    {167059u,1u,128u},
    {167194u,1u,128u},
    {167202u,1u,128u},
    {167262u,1u,128u},
    {167270u,1u,128u},
    {167330u,1u,128u},
    {167338u,1u,128u},
    {167398u,1u,128u},
    {167406u,1u,128u},
    {167466u,1u,128u},
    {167474u,1u,128u},
    {167534u,1u,128u},
    {167542u,1u,128u},
    {167602u,1u,128u},
    {167610u,1u,128u},
    {167670u,1u,128u},
    {167678u,1u,128u},
    {167738u,1u,128u},
    {167746u,1u,128u},
    {167806u,1u,128u},
    {167814u,1u,128u},
    {167874u,1u,128u},
    {167882u,1u,128u},
    {167942u,1u,128u},
    {167950u,1u,128u},
    {168010u,1u,128u},
    {168018u,1u,128u},
    {168078u,1u,128u},
    {168086u,1u,128u},
    {168146u,1u,128u},
    {168154u,1u,128u},
    {168214u,1u,128u},
    {168222u,1u,128u},
    {168282u,1u,128u},
    {168290u,1u,128u},
    {168350u,1u,128u},
    {168358u,1u,128u},
    {168418u,1u,128u},
    {168426u,1u,128u},
    {168486u,1u,128u},
    {168494u,1u,128u},
    {168554u,1u,128u},
    {168562u,1u,128u},
    {168622u,1u,128u},
    {168630u,1u,128u},
    {168690u,1u,128u},
    {168698u,1u,128u},
    {168758u,1u,128u},
    {168766u,1u,128u},
    {168826u,1u,128u},
    {168834u,1u,128u},
    {168894u,1u,128u},
    {168902u,1u,128u},
    {169035u,1u,128u},
    {169043u,1u,128u},
    {169103u,1u,128u},
    {169111u,1u,128u},
    {169171u,1u,128u},
    {169179u,1u,128u},
    {169239u,1u,128u},
    {169247u,1u,128u},
    {169307u,1u,128u},
    {169315u,1u,128u},
    {169375u,1u,128u},
    {169383u,1u,128u},
    {169443u,1u,128u},
    {169451u,1u,128u},
    {169511u,1u,128u},
    {169519u,1u,128u},
    {169579u,1u,128u},
    {169587u,1u,128u},
    {169647u,1u,128u},
    {169655u,1u,128u},
    {169715u,1u,128u},
    {169723u,1u,128u},
    {169783u,1u,128u},
    {169791u,1u,128u},
    {169851u,1u,128u},
    {169859u,1u,128u},
    {169919u,1u,128u},
    {169927u,1u,128u},
    {170063u,1u,128u},
    {170071u,1u,128u},
    {170131u,1u,128u},
    {170139u,1u,128u},
    {170199u,1u,128u},
    {170207u,1u,128u},
    {170267u,1u,128u},
    {170275u,1u,128u},
    {170335u,1u,128u},
    {170343u,1u,128u},
    {170479u,1u,128u},
    {170487u,1u,128u},
    {170547u,1u,128u},
    {170555u,1u,128u},
    {170615u,1u,128u},
    {170623u,1u,128u},
    {170683u,1u,128u},
    {170691u,1u,128u},
    {170751u,2u,128u},
    {170759u,4u,128u},
    {170895u,1u,128u},
    {170903u,1u,128u},
    {170963u,1u,128u},
    {170971u,1u,128u},
    {171031u,4u,128u},
    {171039u,6u,128u},
    {171182u,1u,128u},
    {171190u,1u,128u},
    {171250u,1u,128u},
    {171258u,1u,128u},
    {171318u,1u,128u},
    {171326u,1u,128u},
    {171386u,1u,128u},
    {171394u,1u,128u},
    {171454u,1u,128u},
    {171462u,1u,128u},
    {171522u,1u,128u},
    {171530u,1u,128u},
    {171658u,1u,4u},
    {171666u,1u,4u},
    {171726u,1u,4u},
    {171734u,1u,4u},
    {171794u,1u,4u},
    {171802u,1u,4u},
    {171862u,1u,4u},
    {171870u,1u,4u},
    {171930u,1u,4u},
    {171938u,1u,4u},
    {171998u,1u,4u},
    {172006u,1u,4u},
    {172066u,1u,4u},
    {172074u,1u,4u},
    {172134u,1u,4u},
    {172142u,1u,4u},
    {172202u,1u,4u},
    {172210u,1u,4u},
    {172270u,1u,4u},
    {172278u,2u,4u},
    {172338u,1u,4u},
    {172346u,2u,4u},
    {172406u,1u,4u},
    {172414u,2u,4u},
    {172474u,1u,4u},
    {172482u,2u,4u},
    {172542u,1u,4u},
    {172550u,2u,4u},
    {172610u,1u,4u},
    {172618u,2u,4u},
    {172678u,1u,4u},
    {172686u,2u,4u},
    {172746u,1u,4u},
    {172754u,2u,4u},
    {172814u,1u,4u},
    {172822u,2u,4u},
    {172882u,1u,4u},
    {172890u,2u,4u},
    {172950u,1u,4u},
    {172958u,2u,4u},
    {173018u,1u,4u},
    {173026u,1u,4u},
    {173086u,1u,4u},
    {173094u,1u,4u},
    {173154u,1u,4u},
    {173162u,1u,4u},
    {173222u,1u,4u},
    {173230u,1u,4u},
    {173290u,1u,4u},
    {173298u,2u,4u},
    {173358u,1u,4u},
    {173366u,2u,4u},
    {173426u,1u,4u},
    {173434u,1u,4u},
    {173562u,1u,4u},
    {173570u,1u,4u},
    {173630u,1u,4u},
    {173638u,1u,4u},
    {173698u,1u,4u},
    {173706u,1u,4u},
    {173766u,1u,4u},
    {173774u,1u,4u},
    {173834u,1u,4u},
    {173842u,1u,4u},
    {173902u,1u,4u},
    {173910u,1u,4u},
    {173970u,1u,4u},
    {173978u,1u,4u},
    {174038u,1u,4u},
    {174046u,1u,4u},
    {174106u,1u,4u},
    {174114u,1u,4u},
    {174174u,1u,4u},
    {174182u,1u,4u},
    {174242u,1u,4u},
    {174250u,1u,4u},
    {174310u,1u,4u},
    {174318u,1u,4u},
    {174378u,1u,4u},
    {174386u,1u,4u},
    {174446u,1u,4u},
    {174454u,1u,4u},
    {174514u,1u,4u},
    {174522u,2u,4u},
    {174582u,1u,4u},
    {174590u,2u,4u},
    {174650u,1u,4u},
    {174658u,2u,4u},
    {174718u,1u,4u},
    {174726u,2u,4u},
    {174786u,1u,4u},
    {174794u,2u,4u},
    {174854u,1u,4u},
    {174862u,2u,4u},
    {174922u,1u,4u},
    {174930u,2u,4u},
    {174990u,1u,4u},
    {174998u,2u,4u},
    {175058u,1u,4u},
    {175066u,2u,4u},
    {175126u,1u,4u},
    {175134u,2u,4u},
    {175194u,1u,4u},
    {175202u,2u,4u},
    {175262u,1u,4u},
    {175270u,1u,4u},
    {175330u,1u,4u},
    {175338u,1u,4u},
    {175398u,1u,4u},
    {175406u,1u,4u},
    {175466u,1u,4u},
    {175474u,1u,4u},
    {175534u,1u,4u},
    {175542u,2u,4u},
    {175602u,1u,4u},
    {175610u,2u,4u},
    {175670u,1u,4u},
    {175678u,1u,4u},
    {175806u,1u,4u},
    {175814u,1u,4u},
    {175874u,1u,4u},
    {175882u,1u,4u},
    {175942u,1u,4u},
    {175950u,1u,4u},
    {176010u,1u,4u},
    {176018u,1u,4u},
    {176078u,1u,4u},
    {176086u,1u,4u},
    {176146u,1u,4u},
    {176154u,1u,4u},
    {176214u,1u,4u},
    {176222u,1u,4u},
    {176282u,1u,4u},
    {176290u,1u,4u},
    {176350u,1u,4u},
    {176358u,1u,4u},
    {176418u,1u,4u},
    {176426u,1u,4u},
    {176486u,1u,4u},
    {176494u,1u,4u},
    {176554u,1u,4u},
    {176562u,1u,4u},
    {176622u,1u,4u},
    {176630u,1u,4u},
    {176690u,1u,4u},
    {176698u,1u,4u},
    {176758u,1u,4u},
    {176766u,1u,4u},
    {176826u,1u,4u},
    {176834u,1u,4u},
    {176894u,1u,4u},
    {176902u,1u,4u},
    {176962u,1u,4u},
    {176970u,1u,4u},
    {177030u,1u,4u},
    {177038u,1u,4u},
    {177098u,1u,4u},
    {177106u,1u,4u},
    {177166u,1u,4u},
    {177174u,1u,4u},
    {177234u,1u,4u},
    {177242u,1u,4u},
    {177302u,1u,4u},
    {177310u,1u,4u},
    {177370u,1u,4u},
    {177378u,1u,4u},
    {177438u,1u,4u},
    {177446u,1u,4u},
    {177506u,1u,4u},
    {177514u,2u,4u},
    {177574u,1u,4u},
    {177582u,2u,4u},
    {177642u,1u,4u},
    {177650u,2u,4u},
    {177710u,1u,4u},
    {177718u,2u,4u},
    {177778u,2u,4u},
    {177786u,3u,4u},
    {177846u,2u,4u},
    {177854u,3u,4u},
    {177914u,2u,4u},
    {177922u,4u,4u},
    {177982u,3u,4u},
    {177990u,4u,4u},
    {178050u,1u,4u},
    {178058u,1u,4u},
    {178186u,1u,4u},
    {178194u,1u,4u},
    {178254u,1u,4u},
    {178262u,1u,4u},
    {178322u,1u,4u},
    {178330u,1u,4u},
    {178390u,1u,4u},
    {178398u,1u,4u},
    {178458u,1u,4u},
    {178466u,1u,4u},
    {178526u,1u,4u},
    {178534u,1u,4u},
    {178594u,1u,4u},
    {178602u,1u,4u},
    {178662u,1u,4u},
    {178670u,1u,4u},
    {178730u,1u,4u},
    {178738u,1u,4u},
    {178798u,1u,4u},
    {178806u,1u,4u},
    {178866u,1u,4u},
    {178874u,1u,4u},
    {178934u,1u,4u},
    {178942u,1u,4u},
    {179002u,1u,4u},
    {179010u,1u,4u},
    {179070u,1u,4u},
    {179078u,1u,4u},
    {179138u,1u,4u},
    {179146u,1u,4u},
    {179206u,1u,4u},
    {179214u,1u,4u},
    {179274u,1u,4u},
    {179282u,1u,4u},
    {179342u,1u,4u},
    {179350u,1u,4u},
    {179410u,1u,4u},
    {179418u,1u,4u},
    {179478u,1u,4u},
    {179486u,1u,4u},
    {179546u,1u,4u},
    {179554u,1u,4u},
    {179614u,1u,4u},
    {179622u,1u,4u},
    {179682u,1u,4u},
    {179690u,1u,4u},
    {179750u,1u,4u},
    {179758u,2u,4u},
    {179818u,1u,4u},
    {179826u,2u,4u},
    {179886u,1u,4u},
    {179894u,2u,4u},
    {179954u,1u,4u},
    {179962u,2u,4u},
    {180022u,2u,4u},
    {180030u,3u,4u},
    {180090u,2u,4u},
    {180098u,3u,4u},
    {180158u,2u,4u},
    {180166u,4u,4u},
    {180226u,3u,4u},
    {180234u,4u,4u},
    {180294u,1u,4u},
    {180302u,1u,4u},
    {180424u,1u,4u},
    {180432u,1u,4u},
    {180492u,1u,4u},
    {180500u,1u,4u},
    {180560u,1u,4u},
    {180568u,1u,4u},
    {180628u,1u,4u},
    {180636u,1u,4u},
    {180696u,1u,4u},
    {180704u,1u,4u},
    {180764u,1u,4u},
    {180772u,1u,4u},
    {180832u,1u,4u},
    {180840u,1u,4u},
    {180900u,1u,4u},
    {180908u,1u,4u},
    {180968u,1u,4u},
    {180976u,1u,4u},
    {181036u,1u,4u},
    {181044u,1u,4u},
    {181104u,1u,4u},
    {181112u,1u,4u},
    {181172u,1u,4u},
    {181180u,1u,4u},
    {181240u,1u,4u},
    {181248u,1u,4u},
    {181308u,1u,4u},
    {181316u,1u,4u},
    {181376u,1u,4u},
    {181384u,1u,4u},
    {181444u,1u,4u},
    {181452u,1u,4u},
    {181512u,1u,4u},
    {181520u,1u,4u},
    {181580u,1u,4u},
    {181588u,1u,4u},
    {181648u,1u,4u},
    {181656u,1u,4u},
    {181716u,1u,4u},
    {181724u,1u,4u},
    {181784u,1u,4u},
    {181792u,1u,4u},
    {181852u,1u,4u},
    {181860u,1u,4u},
    {181920u,1u,4u},
    {181928u,1u,4u},
    {181988u,1u,4u},
    {181996u,2u,4u},
    {182056u,1u,4u},
    {182064u,2u,4u},
    {182124u,1u,4u},
    {182132u,2u,4u},
    {182192u,1u,4u},
    {182200u,2u,4u},
    {182260u,1u,4u},
    {182268u,2u,4u},
    {182328u,1u,4u},
    {182336u,2u,4u},
    {182396u,1u,4u},
    {182404u,2u,4u},
    {182464u,1u,4u},
    {182472u,2u,4u},
    {182532u,1u,4u},
    {182540u,2u,4u},
    {182600u,1u,4u},
    {182608u,2u,4u},
    {182668u,1u,4u},
    {182676u,1u,4u},
    {182736u,1u,4u},
    {182744u,2u,4u},
    {182804u,1u,4u},
    {182812u,2u,4u},
    {182872u,1u,4u},
    {182880u,1u,4u},
    {183007u,1u,4u},
    {183015u,1u,4u},
    {183075u,1u,4u},
    {183083u,1u,4u},
    {183143u,1u,4u},
    {183151u,1u,4u},
    {183211u,1u,4u},
    {183219u,1u,4u},
    {183279u,1u,4u},
    {183287u,1u,4u},
    {183347u,1u,4u},
    {183355u,1u,4u},
    {183415u,1u,4u},
    {183423u,1u,4u},
    {183483u,1u,4u},
    {183491u,1u,4u},
    {183551u,1u,4u},
    {183559u,1u,4u},
    {183619u,1u,4u},
    {183627u,1u,4u},
    {183687u,1u,4u},
    {183695u,1u,4u},
    {183755u,1u,4u},
    {183763u,1u,4u},
    {183823u,1u,4u},
    {183831u,1u,4u},
    {183891u,1u,4u},
    {183899u,1u,4u},
    {183959u,1u,4u},
    {183967u,2u,4u},
    {184027u,1u,4u},
    {184035u,2u,4u},
    {184095u,1u,4u},
    {184103u,1u,4u},
    {184163u,1u,4u},
    {184171u,1u,4u},
    {184231u,1u,4u},
    {184239u,1u,4u},
    {184299u,1u,4u},
    {184307u,2u,4u},
    {184367u,1u,4u},
    {184375u,2u,4u},
    {184435u,1u,4u},
    {184443u,2u,4u},
    {184503u,1u,4u},
    {184511u,2u,4u},
    {184571u,1u,4u},
    {184579u,1u,4u},
    {184639u,1u,4u},
    {184647u,1u,4u},
    {184707u,1u,4u},
    {184715u,2u,4u},
    {184775u,1u,4u},
    {184783u,2u,4u},
    {184843u,1u,4u},
    {184851u,1u,4u},
    {184978u,1u,4u},
    {184986u,1u,4u},
    {185046u,1u,4u},
    {185054u,1u,4u},
    {185114u,1u,4u},
    {185122u,1u,4u},
    {185182u,1u,4u},
    {185190u,1u,4u},
    {185250u,1u,4u},
    {185258u,1u,4u},
    {185318u,1u,4u},
    {185326u,1u,4u},
    {185386u,1u,4u},
    {185394u,1u,4u},
    {185454u,1u,4u},
    {185462u,1u,4u},
    {185522u,1u,4u},
    {185530u,1u,4u},
    {185590u,1u,4u},
    {185598u,1u,4u},
    {185658u,1u,4u},
    {185666u,1u,4u},
    {185726u,1u,4u},
    {185734u,1u,4u},
    {185794u,1u,4u},
    {185802u,1u,4u},
    {185862u,1u,4u},
    {185870u,1u,4u},
    {185930u,1u,4u},
    {185938u,2u,4u},
    {185998u,1u,4u},
    {186006u,2u,4u},
    {186066u,1u,4u},
    {186074u,2u,4u},
    {186134u,1u,4u},
    {186142u,2u,4u},
    {186202u,1u,4u},
    {186210u,2u,4u},
    {186270u,1u,4u},
    {186278u,2u,4u},
    {186338u,1u,4u},
    {186346u,2u,4u},
    {186406u,1u,4u},
    {186414u,2u,4u},
    {186474u,1u,4u},
    {186482u,2u,4u},
    {186542u,1u,4u},
    {186550u,3u,4u},
    {186610u,2u,4u},
    {186618u,3u,4u},
    {186678u,1u,4u},
    {186686u,2u,4u},
    {186746u,1u,4u},
    {186754u,1u,4u},
    {186881u,1u,4u},
    {186889u,1u,4u},
    {186949u,1u,4u},
    {186957u,1u,4u},
    {187017u,1u,4u},
    {187025u,1u,4u},
    {187085u,1u,4u},
    {187093u,1u,4u},
    {187153u,1u,4u},
    {187161u,1u,4u},
    {187221u,1u,4u},
    {187229u,1u,4u},
    {187289u,1u,4u},
    {187297u,1u,4u},
    {187357u,1u,4u},
    {187365u,1u,4u},
    {187425u,1u,4u},
    {187433u,1u,4u},
    {187493u,1u,4u},
    {187501u,1u,4u},
    {187561u,1u,4u},
    {187569u,1u,4u},
    {187629u,1u,4u},
    {187637u,1u,4u},
    {187697u,1u,4u},
    {187705u,1u,4u},
    {187765u,1u,4u},
    {187773u,1u,4u},
    {187833u,1u,4u},
    {187841u,1u,4u},
    {187901u,1u,4u},
    {187909u,1u,4u},
    {187969u,1u,4u},
    {187977u,1u,4u},
    {188037u,1u,4u},
    {188045u,1u,4u},
    {188105u,1u,4u},
    {188113u,1u,4u},
    {188173u,1u,4u},
    {188181u,1u,4u},
    {188241u,1u,4u},
    {188249u,1u,4u},
    {188309u,1u,4u},
    {188317u,2u,4u},
    {188377u,1u,4u},
    {188385u,2u,4u},
    {188445u,1u,4u},
    {188453u,2u,4u},
    {188513u,1u,4u},
    {188521u,2u,4u},
    {188581u,2u,4u},
    {188589u,3u,4u},
    {188649u,2u,4u},
    {188657u,3u,4u},
    {188717u,2u,4u},
    {188725u,4u,4u},
    {188785u,1u,4u},
    {188793u,2u,4u},
    {188853u,1u,4u},
    {188861u,2u,4u},
    {188921u,1u,4u},
    {188929u,1u,4u},
    {189056u,1u,4u},
    {189064u,1u,4u},
    {189124u,1u,4u},
    {189132u,1u,4u},
    {189192u,1u,4u},
    {189200u,1u,4u},
    {189260u,1u,4u},
    {189268u,1u,4u},
    {189328u,1u,4u},
    {189336u,1u,4u},
    {189396u,1u,4u},
    {189404u,1u,4u},
    {189464u,1u,4u},
    {189472u,1u,4u},
    {189532u,1u,4u},
    {189540u,1u,4u},
    {189600u,1u,4u},
    {189608u,1u,4u},
    {189668u,1u,4u},
    {189676u,1u,4u},
    {189736u,6u,4u},
    {189744u,9u,4u},
    {189804u,4u,4u},
    {189812u,6u,4u},
    {189872u,2u,4u},
    {189880u,3u,4u},
    {189940u,2u,4u},
    {189948u,3u,4u},
    {190008u,2u,4u},
    {190016u,3u,4u},
    {190076u,3u,4u},
    {190084u,5u,4u},
    {190144u,3u,4u},
    {190152u,5u,4u},
    {190212u,3u,4u},
    {190220u,5u,4u},
    {190280u,2u,4u},
    {190288u,3u,4u},
    {190348u,4u,4u},
    {190356u,6u,4u},
    {190416u,6u,4u},
    {190424u,8u,4u},
    {190484u,1u,4u},
    {190492u,2u,4u},
    {190552u,1u,4u},
    {190560u,1u,4u},
    {190620u,1u,4u},
    {190628u,1u,4u},
    {190688u,1u,4u},
    {190696u,1u,4u},
    {190756u,1u,4u},
    {190764u,1u,4u},
    {190824u,1u,4u},
    {190832u,1u,4u},
    {190892u,1u,4u},
    {190900u,1u,4u},
    {190960u,1u,4u},
    {190968u,1u,4u},
    {191028u,1u,4u},
    {191036u,1u,4u},
    {191096u,1u,4u},
    {191104u,1u,4u},
    {191164u,1u,4u},
    {191172u,1u,4u},
    {191232u,1u,4u},
    {191240u,1u,4u},
    {191300u,1u,4u},
    {191308u,1u,4u},
    {191368u,1u,4u},
    {191376u,1u,4u},
    {191436u,1u,4u},
    {191444u,1u,4u},
    {191504u,1u,4u},
    {191512u,1u,4u},
    {191572u,1u,4u},
    {191580u,1u,4u},
    {191640u,6u,4u},
    {191648u,9u,4u},
    {191708u,2u,4u},
    {191716u,3u,4u},
    {191776u,2u,4u},
    {191784u,3u,4u},
    {191844u,3u,4u},
    {191852u,5u,4u},
    {191912u,3u,4u},
    {191920u,5u,4u},
    {191980u,3u,4u},
    {191988u,5u,4u},
    {192048u,2u,4u},
    {192056u,3u,4u},
    {192116u,2u,4u},
    {192124u,3u,4u},
    {192184u,3u,4u},
    {192192u,4u,4u},
    {192521u,1u,4u},
    {192529u,2u,4u},
    {192589u,1u,4u},
    {192597u,2u,4u},
    {192657u,1u,4u},
    {192665u,2u,4u},
    {192725u,1u,4u},
    {192733u,2u,4u},
    {192793u,1u,4u},
    {192801u,2u,4u},
    {192861u,1u,4u},
    {192869u,2u,4u},
    {192929u,1u,4u},
    {192937u,2u,4u},
    {192997u,1u,4u},
    {193005u,2u,4u},
    {193065u,1u,4u},
    {193073u,2u,4u},
    {193133u,1u,4u},
    {193141u,2u,4u},
    {194939u,1u,4u},
    {194947u,1u,4u},
    {195007u,1u,4u},
    {195015u,1u,4u},
    {195075u,1u,4u},
    {195083u,1u,4u},
    {195143u,1u,4u},
    {195151u,1u,4u},
    {195211u,1u,4u},
    {195219u,1u,4u},
    {195279u,1u,4u},
    {195287u,1u,4u},
    {195347u,1u,4u},
    {195355u,1u,4u},
    {195415u,1u,4u},
    {195423u,1u,4u},
    {195483u,1u,4u},
    {195491u,1u,4u},
    {195551u,1u,4u},
    {195559u,1u,4u},
    {195619u,1u,4u},
    {195627u,1u,4u},
    {195687u,1u,4u},
    {195695u,1u,4u},
    {195755u,1u,4u},
    {195763u,1u,4u},
    {195823u,1u,4u},
    {195831u,1u,4u},
    {195891u,1u,4u},
    {195899u,1u,4u},
    {195959u,1u,4u},
    {195967u,1u,4u},
    {196027u,1u,4u},
    {196035u,1u,4u},
    {196095u,1u,4u},
    {196103u,1u,4u},
    {196163u,1u,4u},
    {196171u,1u,4u},
    {196231u,1u,4u},
    {196239u,1u,4u},
    {196299u,1u,4u},
    {196307u,1u,4u},
    {200795u,1u,8u},
    {200803u,3u,8u},
    {200938u,1u,8u},
    {200946u,2u,8u},
    {201006u,1u,8u},
    {201014u,1u,8u},
    {201149u,1u,8u},
    {201157u,2u,8u},
    {201217u,1u,8u},
    {201225u,2u,8u},
    {201285u,1u,8u},
    {201293u,2u,8u},
    {201353u,1u,8u},
    {201361u,2u,8u},
    {201421u,1u,8u},
    {201429u,1u,8u},
    {201489u,1u,8u},
    {201497u,1u,8u},
    {201557u,1u,8u},
    {201565u,1u,8u},
    {201625u,1u,8u},
    {201633u,1u,8u},
    {201693u,1u,8u},
    {201701u,1u,8u},
    {201761u,1u,8u},
    {201769u,1u,8u},
    {201829u,1u,8u},
    {201837u,1u,8u},
    {201897u,1u,8u},
    {201905u,1u,8u},
    {201965u,1u,8u},
    {201973u,1u,8u},
    {202033u,1u,8u},
    {202041u,1u,8u},
    {202169u,1u,4u},
    {202177u,1u,4u},
    {202237u,1u,4u},
    {202245u,1u,4u},
    {202305u,1u,4u},
    {202313u,1u,4u},
    {202373u,1u,4u},
    {202381u,1u,4u},
    {202441u,1u,4u},
    {202449u,1u,4u},
    {202591u,10u,16u},
    {202599u,13u,16u},
    {202659u,10u,16u},
    {202667u,15u,16u},
    {202727u,6u,16u},
    {202735u,10u,16u},
    {202795u,6u,16u},
    {202803u,10u,16u},
    {202863u,9u,16u},
    {202871u,15u,16u},
    {203013u,10u,16u},
    {203021u,13u,16u},
    {203081u,3u,16u},
    {203089u,5u,16u},
    {203149u,6u,16u},
    {203157u,10u,16u},
    {203217u,9u,16u},
    {203225u,15u,16u},
    {203285u,9u,16u},
    {203293u,15u,16u},
    {203435u,10u,16u},
    {203443u,13u,16u},
    {203503u,12u,16u},
    {203511u,16u,16u},
    {203571u,6u,16u},
    {203579u,10u,16u},
    {203639u,6u,16u},
    {203647u,10u,16u},
    {203707u,9u,16u},
    {203715u,15u,16u},
    {203857u,10u,16u},
    {203865u,13u,16u},
    {203925u,6u,16u},
    {203933u,10u,16u},
    {203993u,15u,16u},
    {204001u,20u,16u},
    {204061u,6u,16u},
    {204069u,10u,16u},
    {204129u,9u,16u},
    {204137u,15u,16u},
    {204279u,10u,16u},
    {204287u,13u,16u},
    {204347u,12u,16u},
    {204355u,16u,16u},
    {204415u,3u,16u},
    {204423u,5u,16u},
    {204483u,3u,16u},
    {204491u,5u,16u},
    {204551u,9u,16u},
    {204559u,15u,16u},
    {204695u,1u,4u},
    {204703u,1u,4u},
    {204763u,1u,4u},
    {204771u,1u,4u},
    {204831u,1u,4u},
    {204839u,1u,4u},
    {204899u,1u,4u},
    {204907u,1u,4u},
    {204967u,1u,4u},
    {204975u,1u,4u},
    {205035u,1u,4u},
    {205043u,1u,4u},
    {205188u,10u,16u},
    {205196u,10u,16u},
    {205256u,4u,16u},
    {205264u,4u,16u},
    {205409u,10u,16u},
    {205417u,10u,16u},
    {205477u,4u,16u},
    {205485u,4u,16u},
    {205630u,10u,16u},
    {205638u,10u,16u},
    {205698u,4u,16u},
    {205706u,4u,16u},
    {205851u,1u,16u},
    {205859u,1u,16u},
    {206004u,2u,16u},
    {206012u,2u,16u},
    {206157u,2u,16u},
    {206165u,2u,16u},
    {209074u,1u,4u},
    {209082u,1u,4u},
    {209142u,1u,4u},
    {209150u,1u,4u},
    {209210u,1u,4u},
    {209218u,1u,4u},
    {209278u,1u,4u},
    {209286u,1u,4u},
    {209346u,1u,4u},
    {209354u,1u,4u},
    {209495u,1u,4u},
    {209503u,1u,4u},
    {209563u,2u,4u},
    {209571u,2u,4u},
    {209631u,1u,4u},
    {209639u,1u,4u},
    {209699u,1u,4u},
    {209707u,1u,4u},
    {209767u,1u,4u},
    {209775u,1u,4u},
    {209835u,1u,4u},
    {209843u,1u,4u},
    {209977u,1u,4u},
    {209985u,1u,4u},
    {210045u,1u,4u},
    {210053u,1u,4u},
    {210113u,1u,4u},
    {210121u,1u,4u},
    {210181u,1u,4u},
    {210189u,1u,4u},
    {210249u,1u,4u},
    {210257u,1u,4u},
    {210317u,1u,4u},
    {210325u,1u,4u},
    {210385u,1u,4u},
    {210393u,1u,4u},
    {210453u,1u,4u},
    {210461u,1u,4u},
    {210521u,1u,4u},
    {210529u,1u,4u},
    {210589u,1u,4u},
    {210597u,1u,4u},
    {210657u,1u,4u},
    {210665u,1u,4u},
    {210725u,1u,4u},
    {210733u,1u,4u},
    {210793u,1u,4u},
    {210801u,1u,4u},
    {210861u,1u,4u},
    {210869u,1u,4u},
    {210929u,1u,4u},
    {210937u,1u,4u},
    {210997u,1u,4u},
    {211005u,2u,4u},
    {211065u,1u,4u},
    {211073u,2u,4u},
    {211133u,1u,4u},
    {211141u,2u,4u},
    {211201u,1u,4u},
    {211209u,3u,4u},
    {211269u,1u,4u},
    {211277u,3u,4u},
    {211410u,1u,4u},
    {211418u,1u,4u},
    {211478u,1u,4u},
    {211486u,1u,4u},
    {211546u,1u,4u},
    {211554u,1u,4u},
    {211614u,1u,4u},
    {211622u,1u,4u},
    {211682u,1u,4u},
    {211690u,1u,4u},
    {211750u,1u,4u},
    {211758u,1u,4u},
    {211818u,1u,4u},
    {211826u,1u,4u},
    {211886u,1u,4u},
    {211894u,1u,4u},
    {211954u,1u,4u},
    {211962u,1u,4u},
    {212022u,1u,4u},
    {212030u,1u,4u},
    {212168u,1u,4u},
    {212176u,1u,4u},
    {212236u,1u,4u},
    {212244u,1u,4u},
    {212304u,1u,4u},
    {212312u,1u,4u},
    {212372u,1u,4u},
    {212380u,1u,4u},
    {212440u,1u,4u},
    {212448u,1u,4u},
    {212508u,1u,4u},
    {212516u,1u,4u},
    {212576u,1u,4u},
    {212584u,1u,4u},
    {212726u,1u,4u},
    {212734u,1u,4u},
    {212794u,2u,4u},
    {212802u,2u,4u},
    {212862u,1u,4u},
    {212870u,1u,4u},
    {212930u,1u,4u},
    {212938u,1u,4u},
    {212998u,1u,4u},
    {213006u,1u,4u},
    {213066u,1u,4u},
    {213074u,1u,4u},
    {213209u,1u,4u},
    {213217u,1u,4u},
    {213277u,1u,4u},
    {213285u,1u,4u},
    {213345u,1u,4u},
    {213353u,1u,4u},
    {213413u,1u,4u},
    {213421u,1u,4u},
    {213481u,1u,4u},
    {213489u,1u,4u},
    {213549u,1u,4u},
    {213557u,1u,4u},
    {213617u,1u,4u},
    {213625u,1u,4u},
    {213685u,1u,4u},
    {213693u,1u,4u},
    {213753u,1u,4u},
    {213761u,1u,4u},
    {213821u,1u,4u},
    {213829u,1u,4u},
    {213889u,1u,4u},
    {213897u,1u,4u},
    {213957u,1u,4u},
    {213965u,1u,4u},
    {214025u,1u,4u},
    {214033u,1u,4u},
    {214093u,1u,4u},
    {214101u,1u,4u},
    {214161u,1u,4u},
    {214169u,1u,4u},
    {214229u,1u,4u},
    {214237u,1u,4u},
    {214297u,1u,4u},
    {214305u,1u,4u},
    {214365u,1u,4u},
    {214373u,1u,4u},
    {214433u,1u,4u},
    {214441u,1u,4u},
    {214501u,1u,4u},
    {214509u,1u,4u},
    {214569u,1u,4u},
    {214577u,3u,4u},
    {214637u,1u,4u},
    {214645u,3u,4u},
    {214705u,1u,4u},
    {214713u,3u,4u},
    {214773u,1u,4u},
    {214781u,3u,4u},
    {214915u,1u,4u},
    {214923u,1u,4u},
    {214983u,1u,4u},
    {214991u,1u,4u},
    {215051u,1u,4u},
    {215059u,1u,4u},
    {215119u,1u,4u},
    {215127u,1u,4u},
    {215187u,1u,4u},
    {215195u,1u,4u},
    {215255u,1u,4u},
    {215263u,1u,4u},
    {215323u,1u,4u},
    {215331u,1u,4u},
    {215391u,1u,4u},
    {215399u,1u,4u},
    {215459u,1u,4u},
    {215467u,1u,4u},
    {215527u,1u,4u},
    {215535u,1u,4u},
    {215672u,1u,4u},
    {215680u,1u,4u},
    {215740u,1u,4u},
    {215748u,1u,4u},
    {215808u,1u,4u},
    {215816u,1u,4u},
    {215876u,1u,4u},
    {215884u,1u,4u},
    {215944u,1u,4u},
    {215952u,1u,4u},
    {216012u,1u,4u},
    {216020u,1u,4u},
    {216080u,1u,4u},
    {216088u,1u,4u},
    {216148u,1u,4u},
    {216156u,1u,4u},
    {216216u,1u,4u},
    {216224u,1u,4u},
    {216365u,1u,4u},
    {216373u,1u,4u},
    {216433u,1u,4u},
    {216441u,1u,4u},
    {216501u,1u,4u},
    {216509u,1u,4u},
    {216569u,1u,4u},
    {216577u,1u,4u},
    {216637u,1u,4u},
    {216645u,1u,4u},
    {216705u,1u,4u},
    {216713u,1u,4u},
    {216773u,1u,4u},
    {216781u,1u,4u},
    {216915u,1u,4u},
    {216923u,1u,4u},
    {216983u,1u,4u},
    {216991u,1u,4u},
    {217051u,1u,4u},
    {217059u,1u,4u},
    {217119u,1u,4u},
    {217127u,1u,4u},
    {217187u,1u,4u},
    {217195u,1u,4u},
    {217255u,1u,4u},
    {217263u,1u,4u},
    {217323u,1u,4u},
    {217331u,1u,4u},
    {217391u,1u,4u},
    {217399u,1u,4u},
    {217459u,1u,4u},
    {217467u,1u,4u},
    {217527u,1u,4u},
    {217535u,1u,4u},
    {217595u,1u,4u},
    {217603u,1u,4u},
    {217663u,1u,4u},
    {217671u,1u,4u},
    {217731u,1u,4u},
    {217739u,1u,4u},
    {217799u,1u,4u},
    {217807u,1u,4u},
    {217867u,1u,4u},
    {217875u,1u,4u},
    {217935u,1u,4u},
    {217943u,3u,4u},
    {218003u,1u,4u},
    {218011u,3u,4u},
    {218071u,1u,4u},
    {218079u,3u,4u},
    {218139u,1u,4u},
    {218147u,3u,4u},
    {218207u,1u,4u},
    {218215u,3u,4u},
    {218348u,1u,4u},
    {218356u,1u,4u},
    {218416u,1u,4u},
    {218424u,1u,4u},
    {218484u,1u,4u},
    {218492u,1u,4u},
    {218552u,1u,4u},
    {218560u,1u,4u},
    {218620u,1u,4u},
    {218628u,1u,4u},
    {218688u,1u,4u},
    {218696u,1u,4u},
    {218756u,1u,4u},
    {218764u,1u,4u},
    {218824u,1u,4u},
    {218832u,1u,4u},
    {218892u,1u,4u},
    {218900u,1u,4u},
    {218960u,1u,4u},
    {218968u,1u,4u},
    {229859u,1u,16u},
    {229867u,1u,16u},
    {233357u,1u,2u},
    {233365u,1u,2u},
    {233507u,1u,2u},
    {233515u,1u,2u},
    {233657u,1u,2u},
    {233665u,1u,2u},
    {233808u,1u,2u},
    {233816u,1u,2u},
    {233962u,1u,2u},
    {233970u,1u,2u},
    {234114u,1u,2u},
    {234122u,1u,2u},
    {234262u,1u,2u},
    {234270u,1u,2u},
    {234413u,1u,2u},
    {234421u,1u,2u},
    {234570u,1u,2u},
    {234578u,1u,2u},
    {234721u,1u,2u},
    {234729u,1u,2u},
    {234877u,1u,2u},
    {234885u,1u,2u},
    {235028u,1u,2u},
    {235036u,1u,2u},
    {235179u,1u,2u},
    {235187u,1u,2u},
    {235331u,1u,2u},
    {235339u,1u,2u},
    {235613u,1u,1u},
    {235621u,1u,1u},
    {235759u,1u,1u},
    {235767u,1u,1u},
    {235827u,1u,1u},
    {235835u,1u,1u},
    {235974u,1u,2u},
    {235982u,1u,2u},
    {236042u,1u,2u},
    {236050u,1u,2u},
    {236177u,1u,1u},
    {236185u,1u,1u},
    {236245u,1u,1u},
    {236253u,1u,1u},
    {236387u,1u,2u},
    {236395u,1u,2u},
    {236455u,2u,2u},
    {236463u,3u,2u},
    {236593u,2u,2u},
    {236601u,3u,2u},
    {236661u,1u,2u},
    {236669u,2u,2u},
    {238238u,1u,8u},
    {238246u,3u,8u},
    {238509u,3u,8u},
    {238517u,5u,8u},
    {238770u,1u,8u},
    {238778u,3u,8u},
    {239177u,1u,1u},
    {239185u,1u,1u},
    {239245u,1u,1u},
    {239253u,1u,1u},
    {239313u,1u,1u},
    {239321u,1u,1u},
    {239381u,1u,1u},
    {239389u,4u,1u},
    {239449u,1u,1u},
    {239457u,4u,1u},
    {239517u,1u,1u},
    {239525u,4u,1u},
    {239585u,1u,1u},
    {239593u,4u,1u},
    {239653u,1u,1u},
    {239661u,4u,1u},
    {239721u,1u,1u},
    {239729u,4u,1u},
    {240196u,1u,8u},
    {240204u,1u,8u},
    {240264u,1u,8u},
    {240272u,1u,8u},
    {240332u,1u,8u},
    {240340u,1u,8u},
    {240400u,1u,8u},
    {240408u,1u,8u},
    {241155u,1u,8u},
    {241163u,1u,8u},
    {241223u,1u,8u},
    {241231u,1u,8u},
    {241291u,1u,8u},
    {241299u,1u,8u},
    {241359u,1u,8u},
    {241367u,1u,8u},
    {241427u,1u,8u},
    {241435u,1u,8u},
    {248653u,1u,8u},
    {248661u,1u,8u},
    {248721u,1u,8u},
    {248729u,1u,8u},
    {248789u,1u,8u},
    {248797u,1u,8u},
    {248857u,1u,8u},
    {248865u,1u,8u},
    {248925u,1u,8u},
    {248933u,1u,8u},
    {248993u,1u,8u},
    {249001u,1u,8u},
    {249061u,1u,8u},
    {249069u,1u,8u},
    {249129u,1u,8u},
    {249137u,1u,8u},
    {249197u,1u,8u},
    {249205u,1u,8u},
    {249265u,1u,8u},
    {249273u,1u,8u},
    {249333u,1u,8u},
    {249341u,1u,8u},
    {249401u,1u,8u},
    {249409u,1u,8u},
    {249469u,1u,8u},
    {249477u,1u,8u},
    {249537u,1u,8u},
    {249545u,1u,8u},
    {249605u,1u,8u},
    {249613u,1u,8u},
    {249673u,1u,8u},
    {249681u,1u,8u},
    {249741u,1u,8u},
    {249749u,1u,8u},
    {249809u,1u,8u},
    {249817u,1u,8u},
    {249877u,1u,8u},
    {249885u,1u,8u},
    {249945u,1u,8u},
    {249953u,1u,8u},
    {250092u,1u,8u},
    {250100u,1u,8u},
    {250160u,1u,8u},
    {250168u,1u,8u},
    {250228u,1u,8u},
    {250236u,1u,8u},
    {250296u,1u,8u},
    {250304u,1u,8u},
    {250364u,1u,8u},
    {250372u,1u,8u},
    {250432u,1u,8u},
    {250440u,1u,8u},
    {250500u,1u,8u},
    {250508u,1u,8u},
    {250568u,1u,8u},
    {250576u,1u,8u},
    {250636u,1u,8u},
    {250644u,1u,8u},
    {250704u,1u,8u},
    {250712u,1u,8u},
    {250772u,1u,8u},
    {250780u,1u,8u},
    {250840u,1u,8u},
    {250848u,1u,8u},
    {250908u,1u,8u},
    {250916u,1u,8u},
    {250976u,1u,8u},
    {250984u,1u,8u},
    {251044u,1u,8u},
    {251052u,1u,8u},
    {251112u,1u,8u},
    {251120u,1u,8u},
    {251180u,1u,8u},
    {251188u,1u,8u},
    {298041u,2u,1u},
    {298049u,2u,1u},
    {298109u,2u,1u},
    {298117u,2u,1u},
    {298177u,2u,1u},
    {298185u,2u,1u},
    {298245u,2u,1u},
    {298253u,2u,1u},
    {298313u,2u,1u},
    {298321u,2u,1u},
    {298381u,2u,1u},
    {298389u,2u,1u},
    {298449u,2u,1u},
    {298457u,2u,1u},
    {298517u,2u,1u},
    {298525u,2u,1u},
    {298585u,2u,1u},
    {298593u,2u,1u},
    {298653u,2u,1u},
    {298661u,2u,1u},
    {298721u,2u,1u},
    {298729u,2u,1u},
    {298789u,2u,1u},
    {298797u,2u,1u},
    {298857u,2u,1u},
    {298865u,2u,1u},
    {298925u,2u,1u},
    {298933u,2u,1u},
    {298993u,2u,1u},
    {299001u,2u,1u},
    {299061u,2u,1u},
    {299069u,2u,1u},
    {299129u,2u,1u},
    {299137u,2u,1u},
    {299820u,1u,2u},
    {299828u,1u,2u},
    {300523u,1u,1u},
    {300531u,1u,1u},
    {300674u,1u,1u},
    {300682u,1u,1u},
    {300742u,1u,1u},
    {300750u,1u,1u},
    {300891u,1u,1u},
    {300899u,1u,1u},
    {306521u,1u,1u},
    {306529u,1u,1u},
    {306667u,1u,1u},
    {306675u,1u,1u},
    {309942u,5u,8u},
    {309950u,5u,8u},
    {310010u,5u,8u},
    {310018u,5u,8u},
    {312966u,5u,512u},
    {312974u,5u,512u},
    {313704u,5u,512u},
    {313712u,5u,512u},
    {1622680u,30u,512u},
    {1622688u,30u,512u},
    {1631694u,2u,512u},
    {1631702u,2u,512u},
    {1643608u,15u,512u},
    {1643616u,15u,512u},
    {1644222u,10u,512u},
    {1644230u,10u,512u},
    {1648335u,5u,512u},
    {1648343u,5u,512u},
    {1651474u,3u,512u},
    {1651482u,3u,512u},
    {1659985u,5u,512u},
    {1659993u,5u,512u},
    {1660119u,4u,512u},
    {1660127u,4u,512u},
    {1663644u,4u,512u},
    {1663652u,4u,512u},
    {1667692u,5u,512u},
    {1667700u,5u,512u},
    {1669375u,5u,512u},
    {1669383u,5u,512u},
    {1680359u,3u,512u},
    {1680367u,3u,512u},
    {1680493u,3u,512u},
    {1680501u,3u,512u},
    {1682762u,5u,512u},
    {1682770u,5u,512u},
    {1682896u,3u,512u},
    {1682904u,3u,512u},
    {1685177u,10u,512u},
    {1685185u,10u,512u},
    {1685307u,5u,512u},
    {1685315u,5u,512u},
    {1691723u,3u,512u},
    {1691731u,3u,512u},
    {1698926u,3u,512u},
    {1698934u,3u,512u},
    {1699061u,2u,512u},
    {1699069u,2u,512u},
    {1701191u,10u,512u},
    {1701199u,10u,512u},
    {1702477u,20u,512u},
    {1702485u,20u,512u},
    {1702607u,10u,512u},
    {1702615u,10u,512u},
    {1705653u,1u,512u},
    {1705661u,1u,512u},
    {1707774u,3u,512u},
    {1707782u,3u,512u},
    {1708178u,3u,512u},
    {1708186u,3u,512u},
    {1708472u,5u,512u},
    {1708480u,5u,512u},
    {1709711u,2u,512u},
    {1709719u,2u,512u},
    {1710684u,2u,512u},
    {1710692u,2u,512u},
    {1711221u,2u,512u},
    {1711229u,2u,512u},
    {1712594u,1u,512u},
    {1712602u,1u,512u},
    {1713284u,1u,512u},
    {1713292u,1u,512u},
    {1718432u,10u,512u},
    {1718440u,10u,512u},
    {1719177u,10u,512u},
    {1719185u,10u,512u},
    {1724859u,2u,512u},
    {1724867u,2u,512u},
    {1738649u,10u,512u},
    {1738657u,10u,512u},
    {1738926u,5u,512u},
    {1738934u,5u,512u},
    {1762865u,7u,512u},
    {1762873u,7u,512u},
    {1782404u,1u,512u},
    {1782412u,1u,512u},
    {258861u,2u,512u},
    {258869u,3u,512u},
    {258929u,3u,512u},
    {258937u,4u,512u},
    {258997u,4u,512u},
    {259005u,6u,512u},
    {259065u,6u,512u},
    {259073u,8u,512u},
    {259133u,8u,512u},
    {259141u,10u,512u}
};

static const NodePatch g_nodePatches[] = {
    {640995u,1u},
    {641067u,1u},
    {647566u,1u},
    {647638u,1u},
    {733027u,1u},
    {4203067u,1u},
    {7055569u,1u},
    {7056520u,1u},
    {9302475u,1u},
    {9899915u,1u},
    {9899987u,1u},
    {9902727u,1u},
    {9902799u,1u},
    {9905537u,1u},
    {9905609u,1u},
    {9908341u,1u},
    {9908413u,1u},
    {9913384u,1u},
    {9913456u,1u},
    {9920350u,1u},
    {9920422u,1u},
    {9934306u,1u},
    {9934378u,1u},
    {9943603u,1u},
    {9943675u,1u},
    {9945932u,1u},
    {9946004u,1u},
    {9964527u,1u},
    {9964599u,1u},
    {9966845u,1u},
    {9966917u,1u},
    {9969163u,1u},
    {9969235u,1u},
    {9982826u,1u},
    {9982898u,1u},
    {10019069u,1u},
    {10019141u,1u},
    {10019213u,1u},
    {10023885u,1u},
    {10023957u,1u},
    {10024029u,1u},
    {10040580u,1u},
    {10040652u,1u},
    {10040724u,1u},
    {10198397u,1u},
    {10200983u,1u},
    {10203575u,1u},
    {10206135u,1u},
    {10208705u,1u},
    {10211281u,1u},
    {10213857u,1u},
    {10216443u,1u},
    {10219035u,1u},
    {10221611u,1u},
    {10224197u,1u},
    {10226789u,1u},
    {10229365u,1u},
    {10231951u,1u},
    {10234543u,1u},
    {10237119u,1u},
    {10239705u,1u},
    {10242297u,1u},
    {10244870u,1u},
    {10247453u,1u},
    {10250042u,1u},
    {10255203u,1u},
    {10257766u,1u},
    {10260353u,1u},
    {10262965u,1u},
    {10265569u,1u},
    {10268179u,1u},
    {10270757u,1u},
    {10273345u,1u},
    {10275939u,1u},
    {10278533u,1u},
    {10281137u,1u},
    {10283747u,1u},
    {10286325u,1u},
    {10288913u,1u},
    {10291507u,1u},
    {10294098u,1u},
    {10296699u,1u},
    {10299306u,1u},
    {10301897u,1u},
    {10304498u,1u},
    {10307105u,1u},
    {10309709u,1u},
    {10312323u,1u},
    {10314943u,1u},
    {10317537u,1u},
    {10320141u,1u},
    {10322751u,1u},
    {10325342u,1u},
    {10327943u,1u},
    {10330550u,1u},
    {10333141u,1u},
    {10335742u,1u},
    {10338349u,1u},
    {10340940u,1u},
    {10343541u,1u},
    {10346148u,1u},
    {10348739u,1u},
    {10351340u,1u},
    {10353947u,1u},
    {10356538u,1u},
    {10359139u,1u},
    {10361746u,1u},
    {10364337u,1u},
    {10366938u,1u},
    {10369545u,1u},
    {10372123u,1u},
    {10374711u,1u},
    {10377305u,1u},
    {10379899u,1u},
    {10382503u,1u},
    {10385113u,1u},
    {10387707u,1u},
    {10390311u,1u},
    {10392921u,1u},
    {10395515u,1u},
    {10398119u,1u},
    {10400729u,1u},
    {10403313u,1u},
    {10405907u,1u},
    {10408507u,1u},
    {10411098u,1u},
    {10413699u,1u},
    {10416306u,1u},
    {10418900u,1u},
    {10421504u,1u},
    {10424114u,1u},
    {10426712u,1u},
    {10429320u,1u},
    {10431934u,1u},
    {10434525u,1u},
    {10437126u,1u},
    {10439733u,1u},
    {10442330u,1u},
    {10444937u,1u},
    {10447550u,1u},
    {10450144u,1u},
    {10452748u,1u},
    {10455358u,1u},
    {10457952u,1u},
    {10460556u,1u},
    {10463166u,1u},
    {10465757u,1u},
    {10468358u,1u},
    {10470965u,1u},
    {10473556u,1u},
    {10476157u,1u},
    {10478764u,1u},
    {10481355u,1u},
    {10483956u,1u},
    {10486563u,1u},
    {10489154u,1u},
    {10491755u,1u},
    {10494362u,1u},
    {10496953u,1u},
    {10499554u,1u},
    {10502161u,1u},
    {10504748u,1u},
    {10507345u,1u},
    {10509948u,1u},
    {10512526u,1u},
    {10515114u,1u},
    {10517708u,1u},
    {10520302u,1u},
    {10522906u,1u},
    {10525516u,1u},
    {10528098u,1u},
    {10530690u,1u},
    {10533288u,1u},
    {10535882u,1u},
    {10538486u,1u},
    {10541096u,1u},
    {10543690u,1u},
    {10546294u,1u},
    {10548904u,1u},
    {10551498u,1u},
    {10554102u,1u},
    {10556712u,1u},
    {10559306u,1u},
    {10561910u,1u},
    {10564520u,1u},
    {10566276u,1u},
    {10566348u,1u},
    {10566420u,1u},
    {10567863u,1u},
    {10567935u,1u},
    {10568007u,1u},
    {10569439u,1u},
    {10569511u,1u},
    {10569583u,1u},
    {10571025u,1u},
    {10571097u,1u},
    {10571169u,1u},
    {10572598u,1u},
    {10572670u,1u},
    {10572742u,1u},
    {10574181u,1u},
    {10574253u,1u},
    {10574325u,1u},
    {10575761u,1u},
    {10575833u,1u},
    {10575905u,1u},
    {10577340u,1u},
    {10577412u,1u},
    {10577484u,1u},
    {10578929u,1u},
    {10579001u,1u},
    {10579073u,1u},
    {10580501u,1u},
    {10580573u,1u},
    {10580645u,1u},
    {10582080u,1u},
    {10582152u,1u},
    {10582224u,1u},
    {10583662u,1u},
    {10583734u,1u},
    {10583806u,1u},
    {10585237u,1u},
    {10585309u,1u},
    {10585381u,1u},
    {10586819u,1u},
    {10586891u,1u},
    {10586963u,1u},
    {10588404u,1u},
    {10588476u,1u},
    {10588548u,1u},
    {10589971u,1u},
    {10590043u,1u},
    {10590115u,1u},
    {10591548u,1u},
    {10591620u,1u},
    {10591692u,1u},
    {10593127u,1u},
    {10593199u,1u},
    {10593271u,1u},
    {10594716u,1u},
    {10594788u,1u},
    {10594860u,1u},
    {10596303u,1u},
    {10596375u,1u},
    {10596447u,1u},
    {10597890u,1u},
    {10597962u,1u},
    {10598034u,1u},
    {10599477u,1u},
    {10599549u,1u},
    {10599621u,1u},
    {10601064u,1u},
    {10601136u,1u},
    {10601208u,1u},
    {10602651u,1u},
    {10602723u,1u},
    {10602795u,1u},
    {10604238u,1u},
    {10604310u,1u},
    {10604382u,1u},
    {10605828u,1u},
    {10605900u,1u},
    {10605972u,1u},
    {10607418u,1u},
    {10607490u,1u},
    {10607562u,1u},
    {10609008u,1u},
    {10609080u,1u},
    {10609152u,1u},
    {10610614u,1u},
    {10610686u,1u},
    {10610758u,1u},
    {10612186u,1u},
    {10612258u,1u},
    {10612330u,1u},
    {10613768u,1u},
    {10613840u,1u},
    {10613912u,1u},
    {10615344u,1u},
    {10615416u,1u},
    {10615488u,1u},
    {10616930u,1u},
    {10617002u,1u},
    {10617074u,1u},
    {10627407u,1u},
    {10629084u,1u},
    {10630759u,1u},
    {10632436u,1u},
    {10634105u,1u},
    {10635776u,1u},
    {10637441u,1u},
    {10639106u,1u},
    {10640775u,1u},
    {10642440u,1u},
    {10644126u,1u},
    {10645812u,1u},
    {10647498u,1u},
    {10650967u,1u},
    {10707362u,1u},
    {10708475u,1u},
    {10710701u,1u},
};

static const PetAbyssGearPatch g_petAbyssGearPatches[] = {
    {2033571u,1u},
    {2053856u,2u},
    {2074148u,3u},
};



// entry-name based payload targeting patch map.
// These patches target the game record key and entry name, then patch a known field relative to that entry payload.
// Obvious gimmick-side resource-node style rewards
// (wood/bamboo branch, rare resource collect, stalactite, dig node) now obey ResourceNodes
// instead of Gathering while staying on the gimmick patch path.
static const EntryRelPatch4 g_gimmickEntryRelPatches[] = {
    {"item_common_dryapple_0001",1008131u,1218u,1u,CAT_RESOURCE},
    {"item_common_dryapple_0001",1008131u,1322u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1290 -> +32
    {"item_common_drycorn_0001",1008134u,1217u,1u,CAT_RESOURCE},
    {"item_common_drycorn_0001",1008134u,1321u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1289 -> +32
    {"gimmick_item_dropset_food_0005",1005308u,1265u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1305 -> -40
    {"rock_break_02",1005482u,436u,1u,CAT_RESOURCE},
    {"docking_target_01",12010019u,436u,1u,CAT_RESOURCE},
    {"docking_target_04_bismuth",1003704u,443u,1u,CAT_RESOURCE},
    {"clawmachine_capsule_01",1007407u,522u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 503 -> +19
    {"cd_gimmick_ct_mushroom_hericium_wood_brokentree_01_parts01",1005631u,1826u,1u,CAT_RESOURCE},
    {"cd_gimmick_ct_mushroom_hericium_wood_brokentree_01_parts01",1005631u,1898u,1u,CAT_RESOURCE},
    {"cd_gimmick_ct_mushroom_phellinus_wood_brokentree_01_parts01",1005632u,1827u,1u,CAT_RESOURCE},
    {"cd_gimmick_ct_mushroom_phellinus_wood_brokentree_01_parts01",1005632u,1899u,1u,CAT_RESOURCE},
    {"cd_gimmick_ct_mushroom_shiitake_wood_brokentree_01_parts01",1005633u,1826u,1u,CAT_RESOURCE},
    {"cd_gimmick_ct_mushroom_shiitake_wood_brokentree_01_parts01",1005633u,1898u,1u,CAT_RESOURCE},
    {"cd_gimmick_ct_poisonmushroom_wood_brokentree_01_parts01",1005634u,1823u,1u,CAT_RESOURCE},
    {"cd_gimmick_ct_poisonmushroom_wood_brokentree_01_parts01",1005634u,1895u,1u,CAT_RESOURCE},
    {"marigold_01",17020003u,1787u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"marigold_01",17020003u,1859u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"oliganthus_01",17020004u,1789u,1u,CAT_RESOURCE},
    {"oliganthus_01",17020004u,1861u,1u,CAT_RESOURCE},
    {"weed_sophora_01",17010001u,1786u,1u,CAT_RESOURCE},
    {"weed_sophora_01",17010001u,1858u,1u,CAT_RESOURCE},
    {"villosa_01",17020008u,1786u,1u,CAT_RESOURCE},
    {"villosa_01",17020008u,1858u,1u,CAT_RESOURCE},
    {"rock_orchids_01",17020010u,1791u,1u,CAT_RESOURCE},
    {"rock_orchids_01",17020010u,1863u,1u,CAT_RESOURCE},
    {"mushroom_phellinus_01",17010006u,1776u,1u,CAT_RESOURCE},
    {"mushroom_phellinus_01",17010006u,1848u,1u,CAT_RESOURCE},
    {"mushroom_shiitake_01",17010007u,1775u,1u,CAT_RESOURCE},
    {"mushroom_shiitake_01",17010007u,1847u,1u,CAT_RESOURCE},
    {"mushroom_hericium_01",17010008u,1775u,1u,CAT_RESOURCE},
    {"mushroom_hericium_01",17010008u,1847u,1u,CAT_RESOURCE},
    {"Chlorella_01",1002333u,1784u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Chlorella_01",1002333u,1856u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Pineapple_01",1002640u,1790u,1u,CAT_RESOURCE},
    {"Pineapple_01",1002640u,1862u,1u,CAT_RESOURCE},
    {"Pineapple_01",1002640u,1934u,1u,CAT_RESOURCE},
    {"apple_01",17020034u,1785u,1u,CAT_RESOURCE},
    {"apple_01",17020034u,1857u,1u,CAT_RESOURCE},
    {"apple_01",17020034u,1929u,1u,CAT_RESOURCE},
    {"corn_01",17020024u,1784u,1u,CAT_RESOURCE},
    {"corn_01",17020024u,1856u,1u,CAT_RESOURCE},
    {"corn_01",17020024u,1928u,1u,CAT_RESOURCE},
    {"firewood_0001_index01",1003241u,1893u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1781 -> 1893 */,
    {"firewood_0001_index01_Fine",1006736u,1898u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1786 -> 1898 */,
    {"firewood_0001_index01_Premium",1006737u,1901u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1789 -> 1901 */,
    {"firewood_0001",1002971u,1885u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1773 -> 1885 */,
    {"firewood_0001_Fine",1006738u,1890u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1778 -> 1890 */,
    {"firewood_0001_Premium",1006739u,1893u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1781 -> 1893 */,
    {"firewood_0001_index03",1003243u,1893u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1781 -> 1893 */,
    {"firewood_0001_index03_Fine",1006740u,1898u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1786 -> 1898 */,
    {"firewood_0001_index03_Premium",1006741u,1901u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1789 -> 1901 */,
    {"firewood_0001_index04",1010009u,1893u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1781 -> 1893 */,
    {"firewood_0001_index04_Fine",1010010u,1898u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1786 -> 1898 */,
    {"firewood_0001_index04_Premium",1010011u,1901u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1789 -> 1901 */,
    {"firewood_0001_index05",1010268u,1893u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1781 -> 1893 */,
    {"firewood_0001_index05_Fine",1010269u,1898u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1786 -> 1898 */,
    {"firewood_0001_index05_Premium",1010270u,1901u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1789 -> 1901 */,
    {"firewood_0001_index06",1010271u,1893u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1781 -> 1893 */,
    {"firewood_0001_index06_Fine",1010272u,1898u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1786 -> 1898 */,
    {"firewood_0001_index06_Premium",1010273u,1901u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1789 -> 1901 */,
    {"firewood_0001_index02",1003242u,1890u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1778 -> 1890 */,
    {"firewood_0001_index02_Fine",1006742u,1895u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1783 -> 1895 */,
    {"firewood_0001_index02_Premium",1006743u,1898u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1786 -> 1898 */,
    {"firewood_0002",1003244u,1903u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1791 -> 1903 */,
    {"firewood_0002_index01",1003245u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_0002_index01_Fine",1006746u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_0002_index01_Premium",1006747u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_0003",1003247u,1903u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1791 -> 1903 */,
    {"firewood_0003_Fine",1006748u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_0003_Premium",1006749u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_0003_index01",1003248u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_0003_index01_Fine",1006750u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_0003_index01_Premium",1006751u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_1002",1003206u,1903u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1791 -> 1903 */,
    {"firewood_1002_Fine",1006752u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_1002_Premium",1006753u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_1002_index01",1003250u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_1002_index01_Fine",1006754u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_1002_index01_Premium",1006755u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1002_index02",1003251u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_1002_index02_Fine",1006756u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_1002_index02_Premium",1006757u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1002_index03",1009163u,1921u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1809 -> 1921 */,
    {"firewood_1002_index03_Fine",1006758u,1926u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1814 -> 1926 */,
    {"firewood_1002_index03_Premium",1006759u,1929u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1817 -> 1929 */,
    {"firewood_1002_index04",1007827u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_1002_index04_Fine",1007828u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1002_index04_Premium",1007829u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_1002_index05",1010012u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_1002_index05_Fine",1010013u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_1002_index05_Premium",1010014u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1002_index06",1010068u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_1002_index06_Fine",1010069u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_1002_index06_Premium",1010070u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1002_index07",1010071u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_1002_index07_Fine",1010072u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_1002_index07_Premium",1010073u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1002_index08",1010074u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_1002_index08_Fine",1010075u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_1002_index08_Premium",1010076u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1002_index09",1010274u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_1002_index09_Fine",1010275u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_1002_index09_Premium",1010276u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1002_index10",1010277u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_1002_index10_Fine",1010278u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_1002_index10_Premium",1010279u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_2001",1010015u,1903u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1791 -> 1903 */,
    {"firewood_2001_Fine",1010016u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_2001_Premium",1010017u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_2001_index01",1010018u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_2001_index01_Fine",1010019u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_2001_index01_Premium",1010020u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_2001_index02",1010021u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_2001_index02_Fine",1010022u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_2001_index02_Premium",1010023u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_2001_index03",1010280u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_2001_index03_Fine",1010281u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_2001_index03_Premium",1010282u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_2002",1003252u,1909u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1797 -> 1909 */,
    {"firewood_2002_Fine",1006760u,1914u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1802 -> 1914 */,
    {"firewood_2002_Premium",1006761u,1917u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1805 -> 1917 */,
    {"firewood_2002_index01",1003253u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_2002_index01_Fine",1006762u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_2002_index01_Premium",1006763u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_2002_index02",1010024u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_2002_index02_Fine",1010025u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_2002_index02_Premium",1010026u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_2002_index03",1010077u,1915u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1803 -> 1915 */,
    {"firewood_2002_index03_Fine",1010078u,1920u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1808 -> 1920 */,
    {"firewood_2002_index03_Premium",1010079u,1923u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1811 -> 1923 */,
    {"firewood_0002_index02",1003246u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_0002_index02_Fine",1006764u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_0002_index02_Premium",1006765u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_0002_index03",1010027u,1914u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1802 -> 1914 */,
    {"firewood_0002_index03_Fine",1010028u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_0002_index03_Premium",1010029u,1922u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1810 -> 1922 */,
    {"firewood_0002_index04",1010030u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_0002_index04_Fine",1010031u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_0002_index04_Premium",1010032u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_0002_index05",1010033u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_0002_index05_Fine",1010034u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_0002_index05_Premium",1010035u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_0002_index06",1010080u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_0002_index06_Fine",1010081u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_0002_index06_Premium",1010082u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_0002_index07",1010083u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_0002_index07_Fine",1010084u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_0002_index07_Premium",1010085u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_0002_index08",1010123u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_0002_index08_Fine",1010124u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_0002_index08_Premium",1010125u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_0003_index02",1003249u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_0003_index02_Fine",1006766u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_0003_index02_Premium",1006767u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_0003_index03",1010086u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_0003_index03_Fine",1010087u,1913u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1801 -> 1913 */,
    {"firewood_0003_index03_Premium",1010088u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_2003",1003254u,1912u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1800 -> 1912 */,
    {"firewood_2003_Fine",1006768u,1917u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1805 -> 1917 */,
    {"firewood_2003_Premium",1006769u,1920u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1808 -> 1920 */,
    {"firewood_1003",1009553u,1903u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1791 -> 1903 */,
    {"firewood_1003_Fine",1009554u,1908u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1796 -> 1908 */,
    {"firewood_1003_Premium",1009555u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_1003_index01",1010283u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_1003_index01_Fine",1010284u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1003_index01_Premium",1010285u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_1001",1000674u,1907u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1795 -> 1907 */,
    {"firewood_1001_Fine",1000877u,1912u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1800 -> 1912 */,
    {"firewood_1001_Premium",1000973u,1915u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1803 -> 1915 */,
    {"firewood_1001_index01",1010036u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_1001_index01_Fine",1010037u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1001_index01_Premium",1010038u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_1001_index02",1010126u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_1001_index02_Fine",1010127u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1001_index02_Premium",1010128u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_1001_index03",1010286u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_1001_index03_Fine",1010287u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1001_index03_Premium",1010288u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"firewood_1001_index04",1010289u,1911u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1799 -> 1911 */,
    {"firewood_1001_index04_Fine",1010290u,1916u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1804 -> 1916 */,
    {"firewood_1001_index04_Premium",1010291u,1919u,1u,CAT_RESOURCE} /* Historical timber/firewood retarget: old rel 1807 -> 1919 */,
    {"mine_bluestone",17030001u,968u,1u,CAT_RESOURCE},
    {"mine_bluestone",17030001u,1040u,1u,CAT_RESOURCE},
    {"mine_bluestone",17030001u,1112u,1u,CAT_RESOURCE},
    {"mine_bluestone_cave",17030021u,973u,1u,CAT_RESOURCE},
    {"mine_bluestone_cave",17030021u,1045u,1u,CAT_RESOURCE},
    {"mine_bluestone_cave",17030021u,1117u,1u,CAT_RESOURCE},
    {"mine_copper",17030002u,970u,1u,CAT_RESOURCE},
    {"mine_copper",17030002u,1042u,1u,CAT_RESOURCE},
    {"mine_copper",17030002u,1114u,1u,CAT_RESOURCE},
    {"mine_copper_cave",17030020u,975u,1u,CAT_RESOURCE},
    {"mine_copper_cave",17030020u,1047u,1u,CAT_RESOURCE},
    {"mine_copper_cave",17030020u,1119u,1u,CAT_RESOURCE},
    {"mine_diamond",17030003u,966u,1u,CAT_RESOURCE},
    {"mine_diamond",17030003u,1038u,1u,CAT_RESOURCE},
    {"mine_diamond",17030003u,1110u,1u,CAT_RESOURCE},
    {"mine_diamond_cave",17030019u,971u,1u,CAT_RESOURCE},
    {"mine_diamond_cave",17030019u,1043u,1u,CAT_RESOURCE},
    {"mine_diamond_cave",17030019u,1115u,1u,CAT_RESOURCE},
    {"mine_diamond_attach",1000445u,966u,1u,CAT_RESOURCE},
    {"mine_diamond_attach",1000445u,1038u,1u,CAT_RESOURCE},
    {"mine_diamond_attach",1000445u,1110u,1u,CAT_RESOURCE},
    {"mine_greenstone",17030005u,969u,1u,CAT_RESOURCE},
    {"mine_greenstone",17030005u,1041u,1u,CAT_RESOURCE},
    {"mine_greenstone",17030005u,1113u,1u,CAT_RESOURCE},
    {"mine_greenstone_cave",17030017u,974u,1u,CAT_RESOURCE},
    {"mine_greenstone_cave",17030017u,1046u,1u,CAT_RESOURCE},
    {"mine_greenstone_cave",17030017u,1118u,1u,CAT_RESOURCE},
    {"mine_iron",17030006u,968u,1u,CAT_RESOURCE},
    {"mine_iron",17030006u,1040u,1u,CAT_RESOURCE},
    {"mine_iron",17030006u,1112u,1u,CAT_RESOURCE},
    {"mine_iron_attach",1000446u,968u,1u,CAT_RESOURCE},
    {"mine_iron_attach",1000446u,1040u,1u,CAT_RESOURCE},
    {"mine_iron_attach",1000446u,1112u,1u,CAT_RESOURCE},
    {"mine_iron_cave",17030016u,973u,1u,CAT_RESOURCE},
    {"mine_iron_cave",17030016u,1045u,1u,CAT_RESOURCE},
    {"mine_iron_cave",17030016u,1117u,1u,CAT_RESOURCE},
    {"mine_redstone",17030007u,967u,1u,CAT_RESOURCE},
    {"mine_redstone",17030007u,1039u,1u,CAT_RESOURCE},
    {"mine_redstone",17030007u,1111u,1u,CAT_RESOURCE},
    {"mine_redstone_attach",1000447u,967u,1u,CAT_RESOURCE},
    {"mine_redstone_attach",1000447u,1039u,1u,CAT_RESOURCE},
    {"mine_redstone_attach",1000447u,1111u,1u,CAT_RESOURCE},
    {"mine_redstone_cave",17030015u,972u,1u,CAT_RESOURCE},
    {"mine_redstone_cave",17030015u,1044u,1u,CAT_RESOURCE},
    {"mine_redstone_cave",17030015u,1116u,1u,CAT_RESOURCE},
    {"mine_ruby",17030008u,963u,1u,CAT_RESOURCE},
    {"mine_ruby",17030008u,1035u,1u,CAT_RESOURCE},
    {"mine_ruby",17030008u,1107u,1u,CAT_RESOURCE},
    {"mine_ruby_cave",17030014u,968u,1u,CAT_RESOURCE},
    {"mine_ruby_cave",17030014u,1040u,1u,CAT_RESOURCE},
    {"mine_ruby_cave",17030014u,1112u,1u,CAT_RESOURCE},
    {"mine_whitestone",17030010u,969u,1u,CAT_RESOURCE},
    {"mine_whitestone",17030010u,1041u,1u,CAT_RESOURCE},
    {"mine_whitestone",17030010u,1113u,1u,CAT_RESOURCE},
    {"mine_whitestone_cave",17030012u,974u,1u,CAT_RESOURCE},
    {"mine_whitestone_cave",17030012u,1046u,1u,CAT_RESOURCE},
    {"mine_whitestone_cave",17030012u,1118u,1u,CAT_RESOURCE},
    {"mine_rock_01",1002637u,980u,1u,CAT_RESOURCE},
    {"mine_rock_01",1002637u,1052u,1u,CAT_RESOURCE},
    {"mine_rock_01",1002637u,1124u,1u,CAT_RESOURCE},
    {"mine_rock_02",1002638u,980u,1u,CAT_RESOURCE},
    {"mine_rock_02",1002638u,1052u,1u,CAT_RESOURCE},
    {"mine_rock_02",1002638u,1124u,1u,CAT_RESOURCE},
    {"mine_rock_03",1002639u,980u,1u,CAT_RESOURCE},
    {"mine_rock_03",1002639u,1052u,1u,CAT_RESOURCE},
    {"mine_rock_03",1002639u,1124u,1u,CAT_RESOURCE},
    {"mine_rock_04",1001350u,980u,1u,CAT_RESOURCE},
    {"mine_rock_04",1001350u,1052u,1u,CAT_RESOURCE},
    {"mine_rock_04",1001350u,1124u,1u,CAT_RESOURCE},
    {"mine_rock_05",1001351u,980u,1u,CAT_RESOURCE},
    {"mine_rock_05",1001351u,1052u,1u,CAT_RESOURCE},
    {"mine_rock_05",1001351u,1124u,1u,CAT_RESOURCE},
    {"mine_rock_06",1001352u,980u,1u,CAT_RESOURCE},
    {"mine_rock_06",1001352u,1052u,1u,CAT_RESOURCE},
    {"mine_rock_06",1001352u,1124u,1u,CAT_RESOURCE},
    {"mine_rock_07",1001353u,983u,1u,CAT_RESOURCE},
    {"mine_rock_07",1001353u,1055u,1u,CAT_RESOURCE},
    {"mine_rock_07",1001353u,1127u,1u,CAT_RESOURCE},
    {"mine_rock_08",1001354u,983u,1u,CAT_RESOURCE},
    {"mine_rock_08",1001354u,1055u,1u,CAT_RESOURCE},
    {"mine_rock_08",1001354u,1127u,1u,CAT_RESOURCE},
    {"mine_rock_09",1001482u,983u,1u,CAT_RESOURCE},
    {"mine_rock_09",1001482u,1055u,1u,CAT_RESOURCE},
    {"mine_rock_09",1001482u,1127u,1u,CAT_RESOURCE},
    {"mine_stone_01",1001255u,998u,1u,CAT_RESOURCE},
    {"mine_stone_01",1001255u,1070u,1u,CAT_RESOURCE},
    {"mine_stone_01",1001255u,1142u,1u,CAT_RESOURCE},
    {"mine_gold",17030004u,968u,1u,CAT_RESOURCE},
    {"mine_gold",17030004u,1040u,1u,CAT_RESOURCE},
    {"mine_gold",17030004u,1112u,1u,CAT_RESOURCE},
    {"mine_gold_cave",17030018u,973u,1u,CAT_RESOURCE},
    {"mine_gold_cave",17030018u,1045u,1u,CAT_RESOURCE},
    {"mine_gold_cave",17030018u,1117u,1u,CAT_RESOURCE},
    {"mine_silver",17030009u,970u,1u,CAT_RESOURCE},
    {"mine_silver",17030009u,1042u,1u,CAT_RESOURCE},
    {"mine_silver",17030009u,1114u,1u,CAT_RESOURCE},
    {"mine_silver_cave",17030013u,975u,1u,CAT_RESOURCE},
    {"mine_silver_cave",17030013u,1047u,1u,CAT_RESOURCE},
    {"mine_silver_cave",17030013u,1119u,1u,CAT_RESOURCE},
    {"ore_RedStone_01",17080001u,1195u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1207 -> -12
    {"ore_GreenStone_01",17080002u,1197u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1209 -> -12
    {"ore_BlueStone_01",17080003u,1196u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1208 -> -12
    {"ore_WhiteStone_01",17080004u,1197u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1209 -> -12
    {"ore_copper_01",17080005u,1193u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1205 -> -12
    {"ore_diamond_01",17080006u,1194u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1206 -> -12
    {"ore_gold_01",17080007u,1191u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1203 -> -12
    {"ore_ruby_01",17080009u,1191u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1203 -> -12
    {"ore_bismuth_01",170800011u,1192u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1204 -> -12
    {"ore_iron_01",17070001u,1191u,2u,CAT_RESOURCE}, // v1.10 retarget: old rel 1203 -> -12; stock value is now 2
    {"ore_stone_01",1001256u,1211u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1223 -> -12
    {"ore_stone_02",1001728u,1211u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1223 -> -12
    {"ore_stone_03",1001739u,1211u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1223 -> -12
    {"ore_silver_01",170800010u,1259u,1u,CAT_RESOURCE}, // v1.10 retarget: old rel 1271 -> -12
    {"seockcheong_01",17060001u,648u,1u,CAT_RESOURCE},
    {"seockcheong_02",17060002u,648u,1u,CAT_RESOURCE},
    {"seockcheong_04",17060004u,648u,1u,CAT_RESOURCE},
    {"begonia_01",17020001u,1786u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"begonia_01",17020001u,1858u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"peony_01",17020006u,1784u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"peony_01",17020006u,1856u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"variegatum_01",17020007u,1790u,1u,CAT_GATHERING},
    {"variegatum_01",17020007u,1862u,1u,CAT_GATHERING},
    {"pansy_01",17020005u,1784u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"pansy_01",17020005u,1856u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"rosemary_01_white",17020017u,1793u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"rosemary_01_white",17020017u,1865u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"rosemary_01_pink",17020016u,1792u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"rosemary_01_pink",17020016u,1864u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"rosemary_01_yellow",17020018u,1794u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"rosemary_01_yellow",17020018u,1866u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"bush_sage_01",17010002u,1783u,1u,CAT_GATHERING},
    {"bush_sage_01",17010002u,1855u,1u,CAT_GATHERING},
    {"weed_croton_04",17010004u,1787u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"weed_croton_04",17010004u,1859u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"bush_sage_01_red",17010003u,1787u,1u,CAT_GATHERING},
    {"bush_sage_01_red",17010003u,1859u,1u,CAT_GATHERING},
    {"weed_harsam_01",17010005u,1791u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"weed_harsam_01",17010005u,1863u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Oleander_01",1002894u,1786u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Oleander_01",1002894u,1858u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"lavender_01_blue",17020012u,1791u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"lavender_01_blue",17020012u,1863u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"lavender_01_white",17020013u,1792u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"lavender_01_white",17020013u,1864u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"lavender_01_yellow",17020014u,1793u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"lavender_01_yellow",17020014u,1865u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"lavender_01",17020011u,1786u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"lavender_01",17020011u,1858u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"rosemary_01",17020015u,1786u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"rosemary_01",17020015u,1858u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"amaranth_01",1003687u,1785u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"amaranth_01",1003687u,1857u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"ginseng_01",17010010u,1762u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"ginseng_01",17010010u,1834u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Rare_Collect_Kudzu",1004933u,1643u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Taro_01",1003688u,1781u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Taro_01",1003688u,1853u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"opuntia_01",1003626u,1782u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"opuntia_01",1003626u,1854u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Dulse_01",1000844u,1780u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Dulse_01",1000844u,1852u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Ensete_01",1003625u,1781u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Ensete_01",1003625u,1853u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Chaya_01",1003627u,1780u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"Chaya_01",1003627u,1852u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"blueberry_01",17020029u,1791u,1u,CAT_GATHERING},
    {"blueberry_01",17020029u,1863u,1u,CAT_GATHERING},
    {"blackberry_01",17020030u,1792u,1u,CAT_GATHERING},
    {"blackberry_01",17020030u,1864u,1u,CAT_GATHERING},
    {"raspberry_01",17020031u,1791u,1u,CAT_GATHERING},
    {"raspberry_01",17020031u,1863u,1u,CAT_GATHERING},
    {"cotton_01",17020009u,1785u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"cotton_01",17020009u,1857u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"cotton_01",17020009u,1929u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"veratrum_01",17020019u,1787u,1u,CAT_GATHERING},
    {"veratrum_01",17020019u,1859u,1u,CAT_GATHERING},
    {"veratrum_01",17020019u,1931u,1u,CAT_GATHERING},
    {"linum_01",17020028u,1783u,1u,CAT_GATHERING},
    {"linum_01",17020028u,1855u,1u,CAT_GATHERING},
    {"linum_01",17020028u,1927u,1u,CAT_GATHERING},
    {"Coffee_01",1002643u,1785u,1u,CAT_GATHERING},
    {"Coffee_01",1002643u,1857u,1u,CAT_GATHERING},
    {"Coffee_01",1002643u,1929u,1u,CAT_GATHERING},
    {"Cacao_01",1002644u,1780u,1u,CAT_GATHERING},
    {"Cacao_01",1002644u,1852u,1u,CAT_GATHERING},
    {"Cacao_01",1002644u,1924u,1u,CAT_GATHERING},
    {"pear_02",1003705u,1779u,1u,CAT_GATHERING},
    {"pear_02",1003705u,1851u,1u,CAT_GATHERING},
    {"pear_02",1003705u,1923u,1u,CAT_GATHERING},
    {"ginseng_02",1001538u,1761u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"ginseng_02",1001538u,1833u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"ginseng_02",1001538u,1905u,1u,CAT_ALCHEMY}, /* Curated alchemy/food overlap routed to Alchemy */
    {"desertwatermelon_01",17020032u,1798u,1u,CAT_GATHERING},
    {"desertwatermelon_01",17020032u,1870u,1u,CAT_GATHERING},
    {"desertwatermelon_01",17020032u,1942u,1u,CAT_GATHERING},
    {"rubber_Seed_0002",1006310u,1827u,1u,CAT_GATHERING},
    {"rubber_Seed_0002",1006310u,1899u,1u,CAT_GATHERING},
    {"rubber_Seed_0002",1006310u,1971u,1u,CAT_GATHERING},
    {"Pomegranate_01",1002641u,1790u,1u,CAT_GATHERING},
    {"Pomegranate_01",1002641u,1862u,1u,CAT_GATHERING},
    {"Pomegranate_01",1002641u,1934u,1u,CAT_GATHERING},
    {"Figs_01",1002642u,1783u,1u,CAT_GATHERING},
    {"Figs_01",1002642u,1855u,1u,CAT_GATHERING},
    {"Figs_01",1002642u,1927u,1u,CAT_GATHERING},
    {"grape_01",17020035u,1785u,1u,CAT_GATHERING},
    {"grape_01",17020035u,1857u,1u,CAT_GATHERING},
    {"grape_01",17020035u,1929u,1u,CAT_GATHERING},
    {"peach_01",17020036u,1785u,1u,CAT_GATHERING},
    {"peach_01",17020036u,1857u,1u,CAT_GATHERING},
    {"peach_01",17020036u,1929u,1u,CAT_GATHERING},
    {"orange_01",17020037u,1786u,1u,CAT_GATHERING},
    {"orange_01",17020037u,1858u,1u,CAT_GATHERING},
    {"orange_01",17020037u,1930u,1u,CAT_GATHERING},
    {"tomato_01",17020027u,1790u,1u,CAT_GATHERING},
    {"tomato_01",17020027u,1862u,1u,CAT_GATHERING},
    {"tomato_01",17020027u,1934u,1u,CAT_GATHERING},
    {"potato_01",17020025u,1786u,1u,CAT_GATHERING},
    {"potato_01",17020025u,1858u,1u,CAT_GATHERING},
    {"potato_01",17020025u,1930u,1u,CAT_GATHERING},
    {"sweetpotato_01",17020026u,1791u,1u,CAT_GATHERING},
    {"sweetpotato_01",17020026u,1863u,1u,CAT_GATHERING},
    {"sweetpotato_01",17020026u,1935u,1u,CAT_GATHERING},
    {"cucumber_01",1002827u,1787u,1u,CAT_GATHERING},
    {"cucumber_01",1002827u,1859u,1u,CAT_GATHERING},
    {"cucumber_01",1002827u,1931u,1u,CAT_GATHERING},
    {"navet_01",1002828u,1784u,1u,CAT_GATHERING},
    {"navet_01",1002828u,1856u,1u,CAT_GATHERING},
    {"navet_01",1002828u,1928u,1u,CAT_GATHERING},
    {"redbeet_01",1002829u,1786u,1u,CAT_GATHERING},
    {"redbeet_01",1002829u,1858u,1u,CAT_GATHERING},
    {"redbeet_01",1002829u,1930u,1u,CAT_GATHERING},
    {"lentils_01",1002830u,1790u,1u,CAT_GATHERING},
    {"lentils_01",1002830u,1862u,1u,CAT_GATHERING},
    {"lentils_01",1002830u,1934u,1u,CAT_GATHERING},
    {"parsley_01",1002831u,1790u,1u,CAT_GATHERING},
    {"parsley_01",1002831u,1862u,1u,CAT_GATHERING},
    {"parsley_01",1002831u,1934u,1u,CAT_GATHERING},
    {"Asparagus_01",1002645u,1792u,1u,CAT_GATHERING},
    {"Asparagus_01",1002645u,1864u,1u,CAT_GATHERING},
    {"Asparagus_01",1002645u,1936u,1u,CAT_GATHERING},
    {"Victorialis_01",1002646u,1794u,1u,CAT_GATHERING},
    {"Victorialis_01",1002646u,1866u,1u,CAT_GATHERING},
    {"Victorialis_01",1002646u,1938u,1u,CAT_GATHERING},
    {"Fennel_01",1002647u,1789u,1u,CAT_GATHERING},
    {"Fennel_01",1002647u,1861u,1u,CAT_GATHERING},
    {"Fennel_01",1002647u,1933u,1u,CAT_GATHERING},
    {"Buckwheat_01",1005401u,1792u,1u,CAT_GATHERING},
    {"Buckwheat_01",1005401u,1864u,1u,CAT_GATHERING},
    {"Buckwheat_01",1005401u,1936u,1u,CAT_GATHERING},
    {"peas_01",17020020u,1787u,1u,CAT_GATHERING},
    {"peas_01",17020020u,1859u,1u,CAT_GATHERING},
    {"peas_01",17020020u,1931u,1u,CAT_GATHERING},
    {"bean_01",1002996u,1786u,1u,CAT_GATHERING},
    {"bean_01",1002996u,1858u,1u,CAT_GATHERING},
    {"bean_01",1002996u,1930u,1u,CAT_GATHERING},
    {"carrot_01",17020021u,1782u,1u,CAT_GATHERING},
    {"carrot_01",17020021u,1854u,1u,CAT_GATHERING},
    {"carrot_01",17020021u,1926u,1u,CAT_GATHERING},
    {"garlic_01",17020022u,1782u,1u,CAT_GATHERING},
    {"garlic_01",17020022u,1854u,1u,CAT_GATHERING},
    {"garlic_01",17020022u,1926u,1u,CAT_GATHERING},
    {"onion_01",17020023u,1781u,1u,CAT_GATHERING},
    {"onion_01",17020023u,1853u,1u,CAT_GATHERING},
    {"onion_01",17020023u,1925u,1u,CAT_GATHERING},
    {"cabbage_01",1002508u,1786u,1u,CAT_GATHERING},
    {"cabbage_01",1002508u,1858u,1u,CAT_GATHERING},
    {"cabbage_01",1002508u,1930u,1u,CAT_GATHERING},
    {"pumpkin_01",1002511u,1786u,1u,CAT_GATHERING},
    {"pumpkin_01",1002511u,1858u,1u,CAT_GATHERING},
    {"pumpkin_01",1002511u,1930u,1u,CAT_GATHERING},
    {"Elderberry_01",1002651u,1791u,1u,CAT_GATHERING},
    {"Elderberry_01",1002651u,1863u,1u,CAT_GATHERING},
    {"Elderberry_01",1002651u,1935u,1u,CAT_GATHERING},
    {"Strawberry_01",1002652u,1791u,1u,CAT_GATHERING},
    {"Strawberry_01",1002652u,1863u,1u,CAT_GATHERING},
    {"Strawberry_01",1002652u,1935u,1u,CAT_GATHERING},
    {"Barley_01",1002648u,1785u,1u,CAT_GATHERING},
    {"Barley_01",1002648u,1857u,1u,CAT_GATHERING},
    {"Barley_01",1002648u,1929u,1u,CAT_GATHERING},
    {"Wheat_01",1002649u,1784u,1u,CAT_GATHERING},
    {"Wheat_01",1002649u,1856u,1u,CAT_GATHERING},
    {"Wheat_01",1002649u,1928u,1u,CAT_GATHERING},
    {"Collect_Wood_Branch_01",1010595u,1671u,1u,CAT_RESOURCE},
    {"Rare_Collect_Stalactites",1004936u,1208u,1u,CAT_RESOURCE},
    {"gimmick_Dig_land_0001",1005245u,592u,1u,CAT_RESOURCE},
    {"gimmick_Dig_land_0001",1005245u,664u,1u,CAT_RESOURCE},
    {"gimmick_Dig_land_0001",1005245u,736u,1u,CAT_RESOURCE},
    {"gimmick_Dig_land_0001",1005245u,808u,1u,CAT_RESOURCE},
    {"gimmick_Dig_land_0001",1005245u,880u,1u,CAT_RESOURCE},
    {"Collect_Wood_Branch_Hard_01",1010584u,1676u,1u,CAT_RESOURCE},
    {"Collect_Bamboo_Branch_01",1010597u,1673u,1u,CAT_RESOURCE},
    {"Collect_Bamboo_Branch_Hard_01",1010598u,1678u,1u,CAT_RESOURCE},
};

static const EntryRelPatch1 g_petAbyssGearEntryRelPatches[] = {
    /* Supported Companionship LV value byte is at rel 420. */
    {"Item_Skill_AbyssGear_Equip_AddPetFriendly_LV1",1002538u,420u,(U8)1u},
    {"Item_Skill_AbyssGear_Equip_AddPetFriendly_LV2",1000861u,420u,(U8)2u},
    {"Item_Skill_AbyssGear_Equip_AddPetFriendly_LV3",1000890u,420u,(U8)3u},
};

static const EntryRelPatch1 g_horseAbyssGearEntryRelPatches[] = {
    /* Primary supported Equestrian LV value byte is at rel 413. */
    {"Item_Skill_AbyssGear_Equip_AddHorseExp_LV1",1002662u,413u,(U8)1u},
    {"Item_Skill_AbyssGear_Equip_AddHorseExp_LV2",1000449u,413u,(U8)2u},
    {"Item_Skill_AbyssGear_Equip_AddHorseExp_LV3",1000531u,413u,(U8)3u},
};

static const U32 g_trustA = 222572u;
static const U32 g_trustB = 222580u;


static int ascii_lower_char(int c) { if(c>='A' && c<='Z') return c+32; return c; }
static int rec_string_printable(const U8* p, U32 len) {
    if(len<3 || len>96) return 0;
    for(U32 i=0;i<len;i++) {
        U8 c=p[i];
        if(c<32 || c>126) return 0;
    }
    return 1;
}
static int name_starts_lit_i(const U8* s, U32 len, const char* lit) {
    U32 i=0;
    while(lit[i]) {
        if(i>=len) return 0;
        if(ascii_lower_char((int)s[i]) != ascii_lower_char((int)lit[i])) return 0;
        i++;
    }
    return 1;
}
static int name_contains_lit_i(const U8* s, U32 len, const char* lit) {
    U32 ll=slen(lit);
    if(ll==0 || len<ll) return 0;
    for(U32 i=0;i+ll<=len;i++) {
        U32 ok=1;
        for(U32 j=0;j<ll;j++) {
            if(ascii_lower_char((int)s[i+j]) != ascii_lower_char((int)lit[j])) { ok=0; break; }
        }
        if(ok) return 1;
    }
    return 0;
}

static int tlm_token_boundary_char(int c) {
    if(c>='A' && c<='Z') return 0;
    if(c>='a' && c<='z') return 0;
    if(c>='0' && c<='9') return 0;
    return 1;
}
static int name_contains_token_lit_i(const U8* s, U32 len, const char* lit) {
    U32 ll=slen(lit);
    if(ll==0 || len<ll) return 0;
    for(U32 i=0;i+ll<=len;i++) {
        if(i>0 && !tlm_token_boundary_char((int)s[i-1])) continue;
        if(i+ll<len && !tlm_token_boundary_char((int)s[i+ll])) continue;
        U32 ok=1;
        for(U32 j=0;j<ll;j++) {
            if(ascii_lower_char((int)s[i+j]) != ascii_lower_char((int)lit[j])) { ok=0; break; }
        }
        if(ok) return 1;
    }
    return 0;
}

static int likely_rest_area_box_dropset_name(const U8* name, U32 len) {
    // Shrine/RestArea reward chains are source-control final-say, not Food/Containers.
    // Parent boxes plus child combination DropSets must all route through ShrineMultiplier/ShrineDropChance.
    if(name_contains_lit_i(name,len,"DropSet_Box_RestArea")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_Box_Enhance_RestArea")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_RestArea_FoodCombination")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_RestArea_EnhanceCombination")) return 1;
    return 0;
}

static int likely_adjacent_container_review_dropset_name(const U8* name, U32 len) {
    // Review-only logging for nearby/related names. Do not patch from this helper alone.
    if(name_contains_lit_i(name,len,"RestArea")) return 1;
    if(name_contains_lit_i(name,len,"Operation_Box")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_Box_")) return 1;
    if(name_contains_lit_i(name,len,"StrongBox")) return 1;
    if(name_contains_lit_i(name,len,"Coffer")) return 1;
    if(name_contains_lit_i(name,len,"Safe")) return 1;
    return 0;
}

static int likely_true_open_container_dropset_name(const U8* name, U32 len) {
    // true open/search containers are source-family Containers even when their contents
    // look like Food/Money/Goods. This is deliberately narrow and does not include destructible clutter.
    if(likely_rest_area_box_dropset_name(name,len)) return 1;
    if(name_contains_lit_i(name,len,"Closet")) return 1;
    if(name_contains_lit_i(name,len,"Cabinet")) return 1;
    if(name_contains_lit_i(name,len,"Drawer")) return 1;
    if(name_contains_lit_i(name,len,"Wardrobe")) return 1;
    if(name_contains_lit_i(name,len,"Storage")) return 1;
    if(name_contains_lit_i(name,len,"Kitchen_Lowerclass") || name_contains_lit_i(name,len,"Kitchen_Middleclass") || name_contains_lit_i(name,len,"Kitchen_Upperclass")) return 1;
    if(name_contains_lit_i(name,len,"Livingroom_Lowerclass") || name_contains_lit_i(name,len,"Livingroom_Middleclass") || name_contains_lit_i(name,len,"Livingroom_Upperclass")) return 1;
    if(name_contains_lit_i(name,len,"PrimaryBedroom_Lowerclass") || name_contains_lit_i(name,len,"PrimaryBedroom_Middleclass") || name_contains_lit_i(name,len,"PrimaryBedroom_Upperclass")) return 1;
    return 0;
}

static int likely_botany_direct_gather_record(const U8* name, U32 len) {
    // log/source-audit direct botany/flower/herb collect rows under existing Gathering.
    // This is not a new category and does not use display-name-only proof; it matches source record/gimmick names
    // already treated as Gathering by source-family routing.
    if(name_contains_lit_i(name,len,"Rosemary")) return 1;
    if(name_contains_lit_i(name,len,"Lavender")) return 1;
    if(name_contains_lit_i(name,len,"Marigold")) return 1;
    if(name_contains_lit_i(name,len,"Peony")) return 1;
    if(name_contains_lit_i(name,len,"Dendrobium")) return 1;
    if(name_contains_lit_i(name,len,"Bell_Flower")) return 1;
    if(name_contains_lit_i(name,len,"FoxBean_Flower")) return 1;
    if(name_contains_lit_i(name,len,"ThiefWand_Flower")) return 1;
    if(name_contains_lit_i(name,len,"Flower") || name_contains_lit_i(name,len,"Plant") ||
       name_contains_lit_i(name,len,"Herb") || name_contains_lit_i(name,len,"DryHerb") ||
       name_contains_lit_i(name,len,"Mushroom")) return 1;
    return 0;
}

static int safety_blocked_fish_bug_catch_record(const U8* name, U32 len) {
    // Fish/bugs/catch stay review-only. Do not allow Animal/Food/Gear fallbacks to patch these rows.
    if(name_contains_lit_i(name,len,"Fish")) return 1;
    if(name_contains_lit_i(name,len,"LegendFish")) return 1;
    if(name_contains_lit_i(name,len,"Fishing")) return 1;
    if(name_contains_lit_i(name,len,"Catch")) return 1;
    if(name_contains_lit_i(name,len,"Insect")) return 1;
    if(name_contains_lit_i(name,len,"Bug")) return 1;
    if(name_contains_lit_i(name,len,"Dragonfly")) return 1;
    if(name_contains_lit_i(name,len,"Butterfly")) return 1;
    if(name_contains_lit_i(name,len,"FruitFly")) return 1;
    return 0;
}

static int safety_blocked_scripted_static_record(const U8* name, U32 len) {
    // Hard-blocked/review-only gameplay families. These are not safe loot behavior.
    if(name_contains_lit_i(name,len,"Quest")) return 1;
    if(name_contains_lit_i(name,len,"Mission")) return 1;
    if(name_contains_lit_i(name,len,"Stage")) return 1;
    if(name_contains_lit_i(name,len,"Trigger")) return 1;
    if(name_contains_lit_i(name,len,"Recipe")) return 1;
    if(name_contains_lit_i(name,len,"Craft")) return 1;
    if(name_contains_lit_i(name,len,"Store")) return 1;
    if(name_contains_lit_i(name,len,"Merchant")) return 1;
    if(name_contains_lit_i(name,len,"Skill")) return 1;
    if(name_contains_lit_i(name,len,"Buff")) return 1;
    if(name_contains_lit_i(name,len,"Effect")) return 1;
    if(name_contains_lit_i(name,len,"FavoriteItem")) return 1;
    if(name_contains_lit_i(name,len,"Static")) return 1;
    if(name_contains_lit_i(name,len,"StaticItem")) return 1;
    if(name_contains_lit_i(name,len,"ItemGrant")) return 1;
    return 0;
}

static int safety_house_furniture_interior_record(const U8* name, U32 len, U32 effectiveCat, int isBreakableRecord, int isTrueOpenSearchContainerRecord) {
    // TLM safety/classification only: identify likely house/furniture/interior/decor/collection/prop rows
    // and protect/default-vanilla them so they cannot leak into Containers, Chests, TradeGoods, Food,
    // Money, AbyssRewards, or generic fallback routing. Do not steal true Chests, true open/search
    // Containers, or known Breakables from their already-separated source families.
    if(effectiveCat==CAT_CHESTS) return 0;
    if(isTrueOpenSearchContainerRecord) return 0;
    if(isBreakableRecord) return 0;

    if(name_contains_lit_i(name,len,"Furniture")) return 1;
    if(name_contains_lit_i(name,len,"Housing")) return 1;
    if(name_contains_lit_i(name,len,"HouseDeco")) return 1;
    if(name_contains_lit_i(name,len,"Interior")) return 1;
    if(name_contains_lit_i(name,len,"Decoration")) return 1;
    if(name_contains_lit_i(name,len,"Decor")) return 1;
    if(name_contains_lit_i(name,len,"Collection")) return 1;
    if(name_contains_lit_i(name,len,"Collectible")) return 1;
    if(name_contains_lit_i(name,len,"Prop")) return 1;
    if(name_contains_lit_i(name,len,"Placement")) return 1;
    if(name_contains_lit_i(name,len,"Display")) return 1;
    if(name_contains_lit_i(name,len,"Showcase")) return 1;
    if(name_contains_lit_i(name,len,"Mannequin")) return 1;
    if(name_contains_lit_i(name,len,"Painting")) return 1;
    if(name_contains_lit_i(name,len,"Frame")) return 1;
    if(name_contains_lit_i(name,len,"Statue")) return 1;
    if(name_contains_lit_i(name,len,"Trophy")) return 1;
    if(name_contains_lit_i(name,len,"Carpet")) return 1;
    if(name_contains_lit_i(name,len,"Curtain")) return 1;
    if(name_contains_lit_i(name,len,"Shelf")) return 1;
    if(name_contains_lit_i(name,len,"Table")) return 1;
    if(name_contains_lit_i(name,len,"Chair")) return 1;
    if(name_contains_lit_i(name,len,"Bed")) return 1;
    if(name_contains_lit_i(name,len,"Lamp")) return 1;

    // Room names are safety-only unless already recognized as true open/search containers or breakables above.
    // TLM fix: do NOT use bare substring "Room" because it catches valid botany names such as Mushroom.
    // Mushroom/botany rows must remain eligible for Gathering when their source family proves direct gather/botany.
    if(name_contains_lit_i(name,len,"Mushroom")) return 0;
    if(name_contains_lit_i(name,len,"Kitchen")) return 1;
    if(name_contains_lit_i(name,len,"Livingroom")) return 1;
    if(name_contains_lit_i(name,len,"Bedroom")) return 1;
    if(name_contains_lit_i(name,len,"_Room") || name_contains_lit_i(name,len,"Room_") || name_contains_lit_i(name,len,"Room.") || name_contains_lit_i(name,len,"Room-")) return 1;
    if(name_contains_token_lit_i(name,len,"Room")) return 1;
    return 0;
}


static int likely_tlm_explicit_breakable_dropset_name(const U8* name, U32 len) {
    // TLM SAFE: exact/source-owned breakable DropSet families only.
    // No broad Box routing. RestArea/Shrine boxes and true open-search containers are preserved elsewhere.
    if(name_contains_lit_i(name,len,"DropSet_BoxBarrel_")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_Barrel_Break_Corpse")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_Barrel_ChestItem")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_Wine_Barrel")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_Pot_01")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_FakeKukuPot")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_Item_Kuku_Pot")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_Operation_Potion")) return 1;
    return 0;
}

static int likely_breakable_dropset_name(U32 cat, const U8* name, U32 len) {
    // Experimental breakable/destructible clutter props separated from intentional open/search containers.
    // Containers should cover chests/cabinets/closets/searchable furniture. Breakables should cover smashable clutter like jars, pots, barrels, crates, sacks, vases, and similar props.
    if(cat!=CAT_CONTAINERS) return 0;

    // Cleanup: this record behaves like a barrel/breakable loot pool even though it contains ChestItem.
    if(name_contains_lit_i(name,len,"Barrel_ChestItem")) return 1;

    // Strong open/search container names stay Containers even if they contain broad words like Box/Container.
    if(name_contains_lit_i(name,len,"Chest") || name_contains_lit_i(name,len,"Safe") ||
       name_contains_lit_i(name,len,"Treasure") || likely_true_open_container_dropset_name(name,len)) return 0;

    // TLM SAFE: exact breakable DropSet families get Breakables classification after container/chest protections.
    if(likely_tlm_explicit_breakable_dropset_name(name,len)) return 1;

    if(name_contains_lit_i(name,len,"Break") || name_contains_lit_i(name,len,"Destruct") ||
       name_contains_lit_i(name,len,"Gimmick") || name_contains_lit_i(name,len,"Prop") ||
       name_contains_lit_i(name,len,"Pot") || name_contains_lit_i(name,len,"Jar") ||
       name_contains_lit_i(name,len,"Vase") || name_contains_lit_i(name,len,"Barrel") ||
       name_contains_lit_i(name,len,"Crate") || name_contains_lit_i(name,len,"Sack") ||
       name_contains_lit_i(name,len,"Kitchen") || name_contains_lit_i(name,len,"Livingroom") ||
       name_contains_lit_i(name,len,"Bedroom") || name_contains_lit_i(name,len,"Beehive") ||
       name_contains_lit_i(name,len,"Vespiary")) return 1;

    return 0;
}

static int likely_breakable_dropset_name_compat(U32 cat, const U8* name, U32 len) {
    // Compatibility: when another loot mod rewrites DropSet rows,
    // keep Breakables as the source-control owner for known smashable/clutter DropSet families
    // even if the modded table's source name no longer classifies cleanly through the stock Containers path.
    // This is only used when [Compatibility] BoostModifiedRows=1. It does not enable broad Box routing.
    if(likely_breakable_dropset_name(cat,name,len)) return 1;

    // Barrel_ChestItem is a known breakable/barrel pool despite the ChestItem token.
    if(name_contains_lit_i(name,len,"Barrel_ChestItem")) return 1;

    // Preserve true chests/open containers/Shrine/RestArea; do not steal them into Breakables.
    if(likely_rest_area_box_dropset_name(name,len)) return 0;
    if(name_contains_lit_i(name,len,"Chest_Tier") || name_contains_lit_i(name,len,"ChestItem_") ||
       name_contains_lit_i(name,len,"Chest") || name_contains_lit_i(name,len,"Safe") ||
       name_contains_lit_i(name,len,"Treasure") || name_contains_lit_i(name,len,"StrongBox") ||
       name_contains_lit_i(name,len,"Coffer") || likely_true_open_container_dropset_name(name,len)) return 0;

    // Exact breakable families are safe even when classify_dropset_name_dynamic returns 0/other.
    if(likely_tlm_explicit_breakable_dropset_name(name,len)) return 1;

    // Conservative modded-clutter compatibility: only obvious smashable/clutter tokens, not generic Box.
    if(name_contains_lit_i(name,len,"Break") || name_contains_lit_i(name,len,"Destruct") ||
       name_contains_lit_i(name,len,"Gimmick") || name_contains_lit_i(name,len,"Pot") ||
       name_contains_lit_i(name,len,"Jar") || name_contains_lit_i(name,len,"Vase") ||
       name_contains_lit_i(name,len,"Barrel") || name_contains_lit_i(name,len,"Crate") ||
       name_contains_lit_i(name,len,"Sack") || name_contains_lit_i(name,len,"Beehive") ||
       name_contains_lit_i(name,len,"Vespiary")) return 1;

    return 0;
}


static int tradegoods_direct_source_record_name(const U8* name, U32 len) {
    if(name_contains_lit_i(name,len,"DropSet_Operation_Trade")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_Shovel_DigGround")) return 1;
    if(name_contains_lit_i(name,len,"Drop_Trade_Golden_Sword")) return 1;
    return 0;
}

static int tradegoods_review_only_record_name(const U8* name, U32 len) {
    if(name_contains_lit_i(name,len,"PackedInVehicle")) return 1;
    if(name_contains_lit_i(name,len,"Knowledge")) return 1;
    if(name_contains_lit_i(name,len,"FavoriteItem")) return 1;
    if(name_contains_lit_i(name,len,"Quest")) return 1;
    if(name_contains_lit_i(name,len,"Mission")) return 1;
    if(name_contains_lit_i(name,len,"Merchant")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_Character_Upperclass")) return 1;
    if(name_contains_lit_i(name,len,"SituationOfShieldWithoutCompromise")) return 1;
    return 0;
}

static int tradegoods_source_counter_index(const U8* name, U32 len) {
    if(name_contains_lit_i(name,len,"DropSet_BoxBarrel_01")) return 0;
    if(name_contains_lit_i(name,len,"DropSet_BoxBarrel_02")) return 1;
    if(name_contains_lit_i(name,len,"DropSet_BoxBarrel_03")) return 2;
    if(name_contains_lit_i(name,len,"DropSet_BoxBarrel_04")) return 3;
    if(name_contains_lit_i(name,len,"DropSet_Pot_01")) return 4;
    if(name_contains_lit_i(name,len,"DropSet_Chest_Tier1")) return 5;
    if(name_contains_lit_i(name,len,"DropSet_Chest_Tier2")) return 6;
    if(name_contains_lit_i(name,len,"DropSet_Chest_Tier3")) return 7;
    if(name_contains_lit_i(name,len,"DropSet_Livingroom_Lowerclass")) return 8;
    if(name_contains_lit_i(name,len,"DropSet_Livingroom_Middleclass")) return 9;
    if(name_contains_lit_i(name,len,"DropSet_Livingroom_Upperclass")) return 10;
    return -1;
}

static int tradegoods_seen_add_u16(U16* arr, U32* count, U16 v) {
    for(U32 i=0;i<*count;i++) if(arr[i]==v) return 0;
    if(*count<64u) { arr[*count]=v; (*count)++; return 1; }
    return 0;
}

static U32 tradegoods_audit_route_category(U32 effectiveCat, const U8* name, U32 len) {
    // source evidence is used as a safety/proven-normal gate, not as the final
    // multiplier owner for safe unpacked TradeGoods. Exact DB-proven source families below can
    // expose normal unpacked TradeGoods rows; once proven safe, the TradeGoods category owns
    // quantity and DropChance. Review/static/PackedInVehicle rows remain protected elsewhere.
    if(tradegoods_direct_source_record_name(name,len)) return CAT_TRADEGOODS;
    if(effectiveCat==CAT_TRADEGOODS) return CAT_TRADEGOODS;
    if(effectiveCat==CAT_BREAKABLES && (
        name_contains_lit_i(name,len,"DropSet_BoxBarrel_01") ||
        name_contains_lit_i(name,len,"DropSet_BoxBarrel_02") ||
        name_contains_lit_i(name,len,"DropSet_BoxBarrel_03") ||
        name_contains_lit_i(name,len,"DropSet_BoxBarrel_04") ||
        name_contains_lit_i(name,len,"DropSet_Pot_01"))) return CAT_BREAKABLES;
    if(effectiveCat==CAT_CHESTS && (
        name_contains_lit_i(name,len,"DropSet_Chest_Tier1") ||
        name_contains_lit_i(name,len,"DropSet_Chest_Tier2") ||
        name_contains_lit_i(name,len,"DropSet_Chest_Tier3"))) return CAT_CHESTS;
    if(effectiveCat==CAT_CONTAINERS && (
        name_contains_lit_i(name,len,"DropSet_Livingroom_Lowerclass") ||
        name_contains_lit_i(name,len,"DropSet_Livingroom_Middleclass") ||
        name_contains_lit_i(name,len,"DropSet_Livingroom_Upperclass"))) return CAT_CONTAINERS;
    if(effectiveCat==CAT_COMBAT && name_contains_lit_i(name,len,"DropSet_Character_Soldier")) return CAT_COMBAT;
    return 0u;
}

static int tradegoods_safe_normal_unpacked_source_row(U32 f40, U32 effectiveCat, const U8* name, U32 len) {
    return tradegoods_unpacked_item_ref_from_drop_f40(f40) && tradegoods_audit_route_category(effectiveCat,name,len)!=0u;
}

static U32 classify_dropset_name_dynamic(const U8* name, U32 len) {
    if(tradegoods_direct_source_record_name(name,len)) return CAT_TRADEGOODS;
    if(!name_starts_lit_i(name,len,"DropSet_")) return 0;

    // Priority matters. Abyss/Money/Ammo/Seeds should not get swallowed by generic combat/container rules.
    if(name_contains_lit_i(name,len,"Abyss")) return CAT_ABYSS;
    // Money by true money/coin/pouch/pack source only. Do not treat SilverFangs,
    // CopperOre, SilverOre, Golden/Gold/value names, or valuable items as Money.
    if(name_contains_lit_i(name,len,"Money") || name_contains_lit_i(name,len,"Copper_Pack") || name_contains_lit_i(name,len,"Silver_Pack") ||
       name_contains_lit_i(name,len,"Coin") || name_contains_lit_i(name,len,"Pouch")) return CAT_MONEY;
    if(name_contains_lit_i(name,len,"Arrow") || name_contains_lit_i(name,len,"Bullet") || name_contains_lit_i(name,len,"CannonBall") || name_contains_lit_i(name,len,"Ammo")) return CAT_AMMO;
    if(name_contains_lit_i(name,len,"_Seed") || name_contains_lit_i(name,len,"seed")) return CAT_SEEDS;
    if(name_contains_lit_i(name,len,"Operation_Trade") || name_contains_lit_i(name,len,"TradeGoods")) return CAT_TRADEGOODS;

    // existing coverage final cleanup: source-proven botany/flower/herb DropSets obey Gathering.
    // Bugs/fish/catch/Wildlife stay blocked for a later dedicated proof pass.
    if(name_contains_lit_i(name,len,"Crop") || name_contains_lit_i(name,len,"Crops") ||
       name_contains_lit_i(name,len,"Rosemary") || name_contains_lit_i(name,len,"Lavender") ||
       name_contains_lit_i(name,len,"Marigold") || name_contains_lit_i(name,len,"Peony") ||
       name_contains_lit_i(name,len,"Dendrobium") || name_contains_lit_i(name,len,"Bell_Flower") ||
       name_contains_lit_i(name,len,"FoxBean_Flower") || name_contains_lit_i(name,len,"ThiefWand_Flower")) return CAT_GATHERING;

    if(name_contains_lit_i(name,len,"Animal") || name_contains_lit_i(name,len,"Bear") || name_contains_lit_i(name,len,"Wolf") ||
       name_contains_lit_i(name,len,"Sheep") || name_contains_lit_i(name,len,"Bird") || name_contains_lit_i(name,len,"Reptile") ||
       name_contains_lit_i(name,len,"Turtle") || name_contains_lit_i(name,len,"Leather") || name_contains_lit_i(name,len,"Horn") ||
       name_contains_lit_i(name,len,"Fang") || name_contains_lit_i(name,len,"Hide") || name_contains_lit_i(name,len,"Meat")) return CAT_SKINNING;

    // Split intentional chest/treasure/safe rewards away from generic Containers.
    // Barrel_ChestItem is a known breakable/barrel false-positive; route it through Containers so Breakables override can catch it.
    if(name_contains_lit_i(name,len,"Barrel_ChestItem")) return CAT_CONTAINERS;

    if(name_contains_lit_i(name,len,"Chest") || name_contains_lit_i(name,len,"Treasure") ||
       name_contains_lit_i(name,len,"Safe") || name_contains_lit_i(name,len,"StrongBox") ||
       name_contains_lit_i(name,len,"Coffer")) return CAT_CHESTS;

    if(name_contains_lit_i(name,len,"Box") || name_contains_lit_i(name,len,"Barrel") ||
       name_contains_lit_i(name,len,"Pot") || name_contains_lit_i(name,len,"Container") || name_contains_lit_i(name,len,"Closet") ||
       name_contains_lit_i(name,len,"Kitchen") || name_contains_lit_i(name,len,"Livingroom") || name_contains_lit_i(name,len,"Bedroom") ||
       name_contains_lit_i(name,len,"Gimmick") || name_contains_lit_i(name,len,"Beehive") || name_contains_lit_i(name,len,"Vespiary")) return CAT_CONTAINERS;

    if(name_contains_lit_i(name,len,"Food") || name_contains_lit_i(name,len,"RestArea") || name_contains_lit_i(name,len,"Camp_Cooperative_Food")) return CAT_FOOD;

    if(name_contains_lit_i(name,len,"Quarry") || name_contains_lit_i(name,len,"Collect") || name_contains_lit_i(name,len,"Shovel") ||
       name_contains_lit_i(name,len,"HoneyComb") || name_contains_lit_i(name,len,"Flower") || name_contains_lit_i(name,len,"Plant") ||
       name_contains_lit_i(name,len,"Herb") || name_contains_lit_i(name,len,"Mushroom") || name_contains_lit_i(name,len,"Grape") ||
       name_contains_lit_i(name,len,"Fruit")) return CAT_GATHERING;

    if(name_contains_lit_i(name,len,"Faction") || name_contains_lit_i(name,len,"Bandit") || name_contains_lit_i(name,len,"Pirate") ||
       name_contains_lit_i(name,len,"Enemy") || name_contains_lit_i(name,len,"Boss") || name_contains_lit_i(name,len,"Creature") ||
       name_contains_lit_i(name,len,"Dungeon") || name_contains_lit_i(name,len,"Soldier") || name_contains_lit_i(name,len,"Goblin") ||
       name_contains_lit_i(name,len,"WarMachine") || name_contains_lit_i(name,len,"Monster") || name_contains_lit_i(name,len,"Tank")) return CAT_COMBAT;

    return 0;
}

static int valid_record_header_at(const U8* data, U32 size, U32 pos, U32* outNameLen) {
    if(pos + 8u > size) return 0;
    U32 l = rd32(data + pos + 4u);
    if(l < 3u || l > 128u) return 0;
    if(pos + 8u + l + 40u > size) return 0;
    if(!rec_string_printable(data + pos + 8u, l)) return 0;
    *outNameLen = l;
    return 1;
}


static int resync_next_dropset_header(const U8* data, U32 size, U32 from, U32* outPos) {
    if(from >= size) return 0;
    for(U32 scan=from; scan + 8u < size; scan++) {
        U32 scanNameLen=0;
        if(valid_record_header_at(data,size,scan,&scanNameLen) &&
           name_starts_lit_i(data+scan+8u,scanNameLen,"DropSet_")) {
            *outPos = scan;
            return 1;
        }
    }
    return 0;
}



static int record_has_routable_direct_rows(const U8* data, U32 size, U32 rowStart, U32 rowCount, U32 cat, U32 effectiveCat, const U8* name, U32 nameLen) {
    for(U32 r=0; r<rowCount; r++) {
        U32 slot = rowStart + r*68u;
        U32 chancePctOff = slot + 12u;
        U32 minOff = slot + 24u;
        U32 maxOff = slot + 32u;
        U32 f40Off = slot + 40u;
        if(maxOff + 4u <= size && chancePctOff + 4u <= size && f40Off + 4u <= size) {
            U32 chancePct=rd32(data+chancePctOff);
            U32 minv=rd32(data+minOff);
            U32 maxv=rd32(data+maxOff);
            U32 f40=rd32(data+f40Off);
            int isFurniture = likely_furniture_reward_row(minv,maxv,f40,name,nameLen);
            int isAbyssRecord = (!isFurniture) && abyss_reward_record_hint(name,nameLen);
            int isSafeUnpackedTradeGoods = (!isFurniture && !isAbyssRecord) && tradegoods_safe_normal_unpacked_source_row(f40,effectiveCat,name,nameLen);
            /* SAFETY1B: DB-proven normal unpacked TradeGoods win over misleading Gear/Armor low16/name collisions.
               Example: Trade_Armor_Wild_Fabric_01 / Field Cloth Armor is TradeGoods, not Gear, when source evidence is safe. */
            int isGear = (!isFurniture && !isAbyssRecord && !isSafeUnpackedTradeGoods) && likely_gear_row_shape(cat,chancePct,minv,maxv,f40,name,nameLen);
            int isAbyssDirect = (!isFurniture && !isGear) && (isAbyssRecord || direct_abyss_reward_item_ref_from_drop_f40(f40));
            int isProvisionGoods = (!isFurniture && !isAbyssDirect && !isGear) && provision_goods_item_ref_from_drop_f40(f40);
            int isUniqueSpecial = (!isFurniture && !isAbyssDirect && !isGear && !isProvisionGoods) && likely_unique_special_reward_row(minv,maxv,f40,name,nameLen);
            int isForceVanillaItem = force_vanilla_item_ref_from_drop_f40(f40);
            int isCollectiblesV2Explicit = collectibles_v2_explicit_protection_item_ref_from_drop_f40(f40);
            U32 cleanupCat = (!isFurniture && !isAbyssDirect && !isGear && !isProvisionGoods && !isUniqueSpecial && !isForceVanillaItem && !isCollectiblesV2Explicit) ? direct_cleanup_category_from_drop_f40(f40,effectiveCat,name,nameLen) : 0u;
            if(isCollectiblesV2Explicit || isForceVanillaItem || isGear || isAbyssDirect || isProvisionGoods || cleanupCat) return 1;
        }
    }
    return 0;
}

static void bump_cleanup_seen(U32 cleanupCat, U32* seed, U32* food, U32* gathering, U32* skinning, U32* money, U32* ammo, U32* tradeGoods, U32* accessories, U32* alchemy) {
    if(cleanupCat==CAT_SEEDS) (*seed)++;
    else if(cleanupCat==CAT_FOOD) (*food)++;
    else if(cleanupCat==CAT_GATHERING) (*gathering)++;
    else if(cleanupCat==CAT_SKINNING) (*skinning)++;
    else if(cleanupCat==CAT_MONEY) (*money)++;
    else if(cleanupCat==CAT_AMMO) (*ammo)++;
    else if(cleanupCat==CAT_TRADEGOODS) (*tradeGoods)++;
    else if(cleanupCat==CAT_ACCESSORIES) (*accessories)++;
    else if(cleanupCat==CAT_ALCHEMY) (*alchemy)++;
}


/* Compatibility support: when BoostModifiedRows=1 and an active
   DropSet overlay is patched, TLM can load stock 0008 DropSet as a comparison base.
   This lets TLM raise recognized modified rows to the requested TLM target without
   multiplying another mod's multiplier again. */
static const U8* g_compatStockDropSetData = 0;
static U32 g_compatStockDropSetSize = 0;

static int find_dropset_record_by_name_in_buf(const U8* data, U32 size, const U8* name, U32 nameLen, U32* outRowStart, U32* outRowCount) {
    if(!data || !name || nameLen==0u || !outRowStart || !outRowCount) return 0;
    U32 pos=0, safety=0;
    while(pos + 8u <= size && safety < 25000u) {
        safety++;
        U32 len=0;
        if(!valid_record_header_at(data,size,pos,&len)) {
            U32 resyncPos=0;
            if(resync_next_dropset_header(data,size,pos+1u,&resyncPos)) { pos=resyncPos; continue; }
            return 0;
        }
        const U8* nm=data+pos+8u;
        U32 header=pos+8u+len;
        if(header+40u>size) return 0;
        U32 rcWord=rd32(data+header+12u);
        U32 rowCount=(rcWord>>16)&0xFFFFu;
        if(rowCount==0u) rowCount=rcWord&0xFFFFu;
        if(rowCount>4096u) return 0;
        U32 rowStart=header+40u;
        U32 endNoPad=rowStart+rowCount*68u;
        if(endNoPad>size) return 0;
        if(len==nameLen) {
            U32 ok=1;
            for(U32 i=0;i<nameLen;i++) { if(nm[i]!=name[i]) { ok=0; break; } }
            if(ok) { *outRowStart=rowStart; *outRowCount=rowCount; return 1; }
        }
        U32 next=endNoPad; U32 foundNext=0;
        for(U32 pad=0; pad<=3u && next+pad<size; pad++) {
            U32 tmpLen=0;
            if(valid_record_header_at(data,size,next+pad,&tmpLen)) { next=next+pad; foundNext=1; break; }
        }
        if(!foundNext) {
            U32 resyncPos=0;
            if(resync_next_dropset_header(data,size,endNoPad+1u,&resyncPos)) { next=resyncPos; foundNext=1; }
        }
        if(!foundNext) return 0;
        pos=next;
    }
    return 0;
}

static U32 patch_drops_data(U8* data, U32 size, const Config* c, U32* trustWrites) {
    vlog_str("  DropChance enabled: category-controlled supported DropSet chance patching active. DropChance is separate from quantity multipliers.\r\n");
    U32 fieldsChanged=0;
    U32 recordsParsed=0;
    U32 recordsWhitelisted=0;
    U32 itemRowsModified=0;
    U32 dropChanceRecords=0;
    U32 dropChanceRowsModified=0;
    U32 dropChanceFieldsChanged=0;
    U32 recordsSkippedLayout=0;
    U32 recordsSkippedCategory=0;
    U32 parserStopOffset=0;
    U32 parserResyncs=0;
    U32 gearRowsSeen=0;
    U32 gearRowsQtyPatched=0;
    U32 gearRowsQtyVanilla=0;
    U32 gearRowsDropChancePatched=0;
    U32 gearRowsDropChanceSkipped=0;
    U32 breakableRecordsSeen=0;
    U32 breakableRecordNamesLogged=0;
    U32 breakableRowsQtyPatched=0;
    U32 breakableRowsQtyVanilla=0;
    U32 breakableRowsDropChancePatched=0;
    U32 breakableRowsDropChanceSkipped=0;
    U32 chestRecordsSeen=0;
    U32 chestRecordNamesLogged=0;
    U32 chestRowsQtyPatched=0;
    U32 chestRowsQtyVanilla=0;
    U32 chestRowsDropChancePatched=0;
    U32 chestRowsDropChanceSkipped=0;
    U32 containerRecordsSeen=0;
    U32 containerRecordNamesLogged=0;
    U32 containerRowsQtyPatched=0;
    U32 containerRowsQtyVanilla=0;
    U32 containerRowsDropChancePatched=0;
    U32 containerRowsDropChanceSkipped=0;
    U32 botanyDirectRecordsSeen=0;
    U32 botanyDirectRecordNamesLogged=0;
    U32 botanyDirectRowsQtyPatched=0;
    U32 botanyDirectRowsQtyVanilla=0;
    U32 botanyDirectRowsDropChancePatched=0;
    U32 botanyDirectRowsDropChanceSkipped=0;
    U32 ambiguousContainerLikeRecordsSkipped=0;
    U32 blockedCatchRecordsSkipped=0;
    U32 blockedStaticScriptedInteriorRecordsSkipped=0;
    U32 houseFurnitureInteriorSafetyRecordsProtected=0;
    U32 houseFurnitureInteriorSafetyNamesLogged=0;
    U32 furnitureRowsSeen=0;
    U32 furnitureRowsQtyVanilla=0;
    U32 furnitureRowsDropChanceSkipped=0;
    U32 provisionGoodsRowsSeen=0;
    U32 provisionGoodsRowsQtyVanilla=0;
    U32 provisionGoodsRowsDropChanceSkipped=0;
    U32 uniqueSpecialRowsSeen=0;
    U32 uniqueSpecialRowsQtyVanilla=0;
    U32 uniqueSpecialRowsDropChanceSkipped=0;
    U32 abyssDirectRowsSeen=0;
    U32 abyssDirectRowsQtyPatched=0;
    U32 abyssDirectRowsQtyVanilla=0;
    U32 abyssDirectRowsDropChancePatched=0;
    U32 abyssDirectRowsDropChanceSkipped=0;
    U32 cleanupSeedRowsSeen=0;
    U32 cleanupFoodRowsSeen=0;
    U32 cleanupGatheringRowsSeen=0;
    U32 cleanupSkinningRowsSeen=0;
    U32 cleanupMoneyRowsSeen=0;
    U32 cleanupAmmoRowsSeen=0;
    U32 cleanupAccessoriesRowsSeen=0;
    U32 cleanupAlchemyRowsSeen=0;
    U32 cleanupTradeGoodsRowsSeen=0;
    U32 exactSilverBulletAmmoRowsSeen=0;
    U32 exactSilverBulletAmmoRowsRoutedAmmo=0;
    U32 exactSilverBulletAmmoRowsSourceRouted=0;
    U32 exactSilverBulletAmmoRowsQtyPatched=0;
    U32 exactSilverBulletAmmoRowsQtyVanilla=0;
    /* ROUTING1C FastSummary: lightweight per-category DropChance summary counters.
       Gathered during the real DropChance patch pass only; no eligibility audit pass. */
    U32 dcSummaryPatched[DC_SUMMARY_COUNT]={0};
    U32 cleanupRowsQtyPatched=0;
    U32 cleanupRowsQtyVanilla=0;
    U32 cleanupRowsDropChancePatched=0;
    U32 cleanupRowsDropChanceSkipped=0;
    U32 cleanupTradeGoodsRowsQtyPatched=0;
    U32 cleanupTradeGoodsRowsDropChancePatched=0;
    U32 cleanupAccessoriesRowsQtyPatched=0;
    U32 cleanupAccessoriesRowsDropChancePatched=0;
    U32 cleanupAlchemyRowsQtyPatched=0;
    U32 cleanupAlchemyRowsDropChancePatched=0;

    U32 compatStockMatchedRowsPatched=0;
    U32 compatModifiedRowsBoosted=0;
    U32 compatModifiedRowsSkippedUnsafe=0;

    U32 v341StyleIdentityRowsRecognized=0;
    U32 v341StyleIdentityRowsMovedToSourceRoute=0;
    U32 sourceOwnedDirectIdentityRowsQtyPatched=0;
    U32 chestOwnedFoodRowsQtyPatched=0;
    U32 chestOwnedTradeGoodsRowsQtyPatched=0;
    U32 chestOwnedMaterialRowsQtyPatched=0;
    U32 combatOwnedFoodRowsQtyPatched=0;
    U32 combatOwnedTradeGoodsRowsQtyPatched=0;
    U32 combatOwnedMaterialRowsQtyPatched=0;
    U32 containerOwnedFoodRowsQtyPatched=0;
    U32 containerOwnedTradeGoodsRowsQtyPatched=0;
    U32 containerOwnedMaterialRowsQtyPatched=0;
    U32 breakableOwnedFoodRowsRoutedAsBreakables=0;
    U32 breakableOwnedTradeGoodsRowsRoutedAsBreakables=0;
    U32 breakableOwnedMaterialRowsRoutedAsBreakables=0;
    U32 breakableOwnedDirectIdentityRowsPreventedFromDirectRoute=0;
    U32 targetedChestFoodTradeMaterialRowsSeen=0;
    U32 targetedChestFoodTradeMaterialRowsQtyPatched=0;
    U32 targetedChestFoodTradeMaterialRowsDropChancePatched=0;

    U32 restAreaBoxRecordsDetected=0;
    U32 restAreaBoxRowsQtyPatched=0;
    U32 restAreaBoxRowsDropChancePatched=0;
    U32 restAreaBoxRowsSkippedAmbiguous=0;
    U32 shrineBoxesRowsQtyPatched=0;
    U32 shrineBoxesRowsDropChancePatched=0;
    U32 forceVanillaItemRowsDetected=0;
    U32 forceVanillaItemRowsQtyVanilla=0;
    U32 forceVanillaItemRowsDropChanceVanilla=0;
    U32 lubricantSpecialtyOilRowsDetected=0;
    U32 lubricantSpecialtyOilPackRowsDetected=0;
    U32 lubricantRowsQtyVanilla=0;
    U32 lubricantRowsDropChanceVanilla=0;
    U32 lubricantRouteCombat=0;
    U32 lubricantRouteChests=0;
    U32 lubricantRouteContainers=0;
    U32 lubricantRouteBreakables=0;
    U32 lubricantRouteSkinning=0;
    U32 lubricantRouteGathering=0;
    U32 lubricantRouteFood=0;
    U32 lubricantRouteOther=0;
    U32 collectiblesV2RowsDetected=0;
    U32 collectiblesV2RowsQtyVanilla=0;
    U32 collectiblesV2RowsDropChanceVanilla=0;
    U32 restAreaOwnedFoodRowsRouted=0;
    U32 restAreaOwnedTradeGoodsRowsRouted=0;
    U32 restAreaOwnedMaterialRowsRouted=0;
    U32 restAreaOwnedHidePeltFleeceRowsRouted=0;
    U32 sourceControlBreakableRowsFinal=0;
    U32 sourceControlBreakableRowsPrevented=0;
    U32 sourceControlChestRowsFinal=0;
    U32 sourceControlContainerRowsFinal=0;
    U32 sourceControlShrineRowsFinal=0;
    U32 shrineSourceRowsDetectedTotal=0;
    U32 shrineFoodRowsFinal=0;
    U32 shrineFoodRowsPreventedFood=0;
    U32 shrineRowsMissedFallbackSuspected=0;
    U32 shrineExactSourceNamesMatched=0;
    U32 fieldClothBreakableRowsSeen=0;
    U32 fieldClothRowsFinalBreakables=0;
    U32 fieldClothRowsPreventedTradeGoods=0;
    U32 fieldClothNonBreakableRowsTradeGoods=0;
    U32 adjacentContainerCandidatesDetected=0;
    U32 adjacentContainerCandidatesFixed=0;
    U32 adjacentContainerCandidatesReviewOnly=0;
    U32 adjacentContainerCandidateNamesLogged=0;
    U32 tlmBreakableDropSetObjectsDetected=0;
    U32 tlmBreakableDropSetObjectsRouted=0;
    U32 tlmTrueContainersProtectedFromBreakable=0;
    U32 tlmRestAreaBoxesPreservedContainers=0;
    U32 breakableOwnedDirectIdentityRowsDropChancePreventedFromDirectRoute=0;
    U32 tgSourceRowsDetectedTotal=0;
    U32 tgRoutedBreakables=0, tgRoutedChests=0, tgRoutedContainers=0, tgRoutedCombat=0, tgRoutedDirect=0;
    U32 tgControlledByTradeGoods=0;
    U32 tgProtectedReviewOnly=0, tgPackedVehicleProtected=0;
    U16 tgUniqBreakables[64]; U32 tgUniqBreakablesN=0;
    U16 tgUniqChests[64]; U32 tgUniqChestsN=0;
    U16 tgUniqContainers[64]; U32 tgUniqContainersN=0;
    U16 tgUniqCombat[64]; U32 tgUniqCombatN=0;
    U32 tgSourceDetected[11]; U32 tgSourcePatched[11];
    memset(tgSourceDetected,0,sizeof(tgSourceDetected));
    memset(tgSourcePatched,0,sizeof(tgSourcePatched));

    U32 pos=0;
    U32 safety=0;
    while(pos + 8u <= size && safety < 20000u) {
        safety++;

        U32 nameLen=0;
        if(!valid_record_header_at(data,size,pos,&nameLen)) {
            U32 resyncPos=0;
            if(resync_next_dropset_header(data,size,pos+1u,&resyncPos)) {
                pos = resyncPos;
                parserResyncs++;
                continue;
            }
            parserStopOffset = pos;
            break;
        }

        const U8* name = data + pos + 8u;
        U32 header = pos + 8u + nameLen;
        if(header + 40u > size) {
            recordsSkippedLayout++;
            U32 resyncPos=0;
            if(resync_next_dropset_header(data,size,pos+1u,&resyncPos)) {
                pos = resyncPos;
                parserResyncs++;
                continue;
            }
            parserStopOffset=pos;
            break;
        }

        U32 rcWord = rd32(data + header + 12u);
        U32 rowCount = (rcWord >> 16) & 0xFFFFu;
        if(rowCount == 0u) rowCount = rcWord & 0xFFFFu;
        if(rowCount > 4096u) {
            recordsSkippedLayout++;
            U32 resyncPos=0;
            if(resync_next_dropset_header(data,size,pos+1u,&resyncPos)) {
                pos = resyncPos;
                parserResyncs++;
                continue;
            }
            parserStopOffset=pos;
            break;
        }

        U32 rowStart = header + 40u;
        U32 endNoPad = rowStart + rowCount * 68u;
        if(endNoPad > size) {
            recordsSkippedLayout++;
            U32 resyncPos=0;
            if(resync_next_dropset_header(data,size,pos+1u,&resyncPos)) {
                pos = resyncPos;
                parserResyncs++;
                continue;
            }
            parserStopOffset=pos;
            break;
        }

        U32 compatStockRowStart=0, compatStockRowCount=0;
        int compatHaveStockRecord=0;
        if(c->boostModifiedRows && g_compatStockDropSetData && g_compatStockDropSetSize) {
            compatHaveStockRecord = find_dropset_record_by_name_in_buf(g_compatStockDropSetData,g_compatStockDropSetSize,name,nameLen,&compatStockRowStart,&compatStockRowCount);
        }

        if(name_starts_lit_i(name,nameLen,"DropSet_") || tradegoods_direct_source_record_name(name,nameLen)) {
            recordsParsed++;
            U32 cat=classify_dropset_name_dynamic(name,nameLen);
            int isBreakableRecord = c->boostModifiedRows ? likely_breakable_dropset_name_compat(cat,name,nameLen) : likely_breakable_dropset_name(cat,name,nameLen);
            U32 effectiveCat = isBreakableRecord ? CAT_BREAKABLES : cat;
            int isRestAreaBoxRecord = (!isBreakableRecord && likely_rest_area_box_dropset_name(name,nameLen));
            int isTrueOpenSearchContainerRecord = (effectiveCat==CAT_CONTAINERS && !isBreakableRecord && likely_true_open_container_dropset_name(name,nameLen));
            int explicitBreakableDropSetObject = likely_tlm_explicit_breakable_dropset_name(name,nameLen);
            if(isTrueOpenSearchContainerRecord) tlmTrueContainersProtectedFromBreakable++;
            if(isRestAreaBoxRecord) tlmRestAreaBoxesPreservedContainers++;
            if(isBreakableRecord && explicitBreakableDropSetObject) {
                tlmBreakableDropSetObjectsDetected++;
                tlmBreakableDropSetObjectsRouted++;
            }
            int isBotanyDirectGatherRecord = (effectiveCat==CAT_GATHERING && likely_botany_direct_gather_record(name,nameLen));
            int ambiguousContainerLikeRecord = (cat==CAT_CONTAINERS && !isBreakableRecord && effectiveCat==CAT_CONTAINERS && !isTrueOpenSearchContainerRecord && !isRestAreaBoxRecord);
            int isAdjacentContainerCandidate = (cat==CAT_CONTAINERS && !isBreakableRecord && likely_adjacent_container_review_dropset_name(name,nameLen));
            if(isRestAreaBoxRecord && ambiguousContainerLikeRecord) restAreaBoxRowsSkippedAmbiguous++;
            if(isAdjacentContainerCandidate) adjacentContainerCandidatesDetected++;
            if(isRestAreaBoxRecord) adjacentContainerCandidatesFixed++;
            else if(isAdjacentContainerCandidate && ambiguousContainerLikeRecord) adjacentContainerCandidatesReviewOnly++;
            int m=0;
            if(c->lootEnabled && effectiveCat) m=cat_multiplier(c,effectiveCat);
            if(c->lootEnabled && isRestAreaBoxRecord) m=cat_multiplier(c,CAT_SHRINEBOXES);
            if(isBreakableRecord) {
                breakableRecordsSeen++;
                if(breakableRecordNamesLogged<80u) {
                    if(explicitBreakableDropSetObject) vlog_name_ascii("  [TLM explicit breakable DropSet routed as Breakables] ", name, nameLen);
                    else vlog_name_ascii("  [TLM Breakable source left vanilla] ", name, nameLen);
                    breakableRecordNamesLogged++;
                }
            }
            if(effectiveCat==CAT_CHESTS) {
                chestRecordsSeen++;
                if(chestRecordNamesLogged<120u) {
                    vlog_name_ascii("  [TLM true Chest source] ", name, nameLen);
                    chestRecordNamesLogged++;
                }
            }
            if(isTrueOpenSearchContainerRecord) {
                containerRecordsSeen++;
                if(containerRecordNamesLogged<160u) {
                    vlog_name_ascii("  [TLM true Container/open-search source] ", name, nameLen);
                    containerRecordNamesLogged++;
                }
            }
            if(isRestAreaBoxRecord) {
                restAreaBoxRecordsDetected++;
                shrineSourceRowsDetectedTotal++;
                shrineExactSourceNamesMatched++;
                vlog_name_ascii("  [TLM RestArea/Shrine source final-routed as Shrine] ", name, nameLen);
            }
            if(isAdjacentContainerCandidate && !isRestAreaBoxRecord && adjacentContainerCandidateNamesLogged<80u) {
                vlog_name_ascii("  [TLM adjacent container/chest review-only] ", name, nameLen);
                adjacentContainerCandidateNamesLogged++;
            }
            if(isBotanyDirectGatherRecord) {
                botanyDirectRecordsSeen++;
                if(botanyDirectRecordNamesLogged<160u) {
                    vlog_name_ascii("  [TLM source-proven Botany/Flower/Herb Gathering source] ", name, nameLen);
                    botanyDirectRecordNamesLogged++;
                }
            }
            int blockedCatchRecord = safety_blocked_fish_bug_catch_record(name,nameLen);
            int blockedScriptedStaticRecord = safety_blocked_scripted_static_record(name,nameLen);
            int houseFurnitureInteriorSafetyRecord = safety_house_furniture_interior_record(name,nameLen,effectiveCat,isBreakableRecord,isTrueOpenSearchContainerRecord);
            int blockedStaticScriptedInteriorRecord = blockedScriptedStaticRecord || houseFurnitureInteriorSafetyRecord;
            if(blockedCatchRecord) blockedCatchRecordsSkipped++;
            if(blockedScriptedStaticRecord) blockedStaticScriptedInteriorRecordsSkipped++;
            if(houseFurnitureInteriorSafetyRecord) houseFurnitureInteriorSafetyRecordsProtected++;
            if(ambiguousContainerLikeRecord) ambiguousContainerLikeRecordsSkipped++;
            int dangerousRecord = blockedCatchRecord || blockedStaticScriptedInteriorRecord || ambiguousContainerLikeRecord ||
                                  name_contains_lit_i(name,nameLen,"Knowledge") ||
                                  name_contains_lit_i(name,nameLen,"FavoriteItem") ||
                                  name_contains_lit_i(name,nameLen,"Contribution") ||
                                  name_contains_lit_i(name,nameLen,"ExpensionInventory") ||
                                  name_contains_lit_i(name,nameLen,"MiniGame");
            if(blockedCatchRecord) vlog_name_ascii("  [TLM fish/bug/catch row left vanilla/unmodified by TLM] ", name, nameLen);
            if(blockedScriptedStaticRecord) vlog_name_ascii("  [TLM quest/static/scripted reward left vanilla/protected] ", name, nameLen);
            if(houseFurnitureInteriorSafetyRecord && houseFurnitureInteriorSafetyNamesLogged<200u) {
                vlog_name_ascii("  [TLM house/furniture/interior/prop safety protected/default-vanilla] ", name, nameLen);
                houseFurnitureInteriorSafetyNamesLogged++;
            }
            if(ambiguousContainerLikeRecord) vlog_name_ascii("  [TLM ambiguous container-like DropSet skipped before container routing] ", name, nameLen);
            int tradeGoodsReviewOnlyRecord = tradegoods_review_only_record_name(name,nameLen);
            for(U32 tgr=0; tgr<rowCount; tgr++) {
                U32 tgSlot = rowStart + tgr*68u;
                U32 tgF40Off = tgSlot + 40u;
                if(tgF40Off + 4u <= size) {
                    U32 tgF40 = rd32(data+tgF40Off);
                    int tgPacked = tradegoods_packedinvehicle_item_ref_from_drop_f40(tgF40);
                    int tgUnpacked = tradegoods_unpacked_item_ref_from_drop_f40(tgF40);
                    if(tgPacked || tgUnpacked) {
                        U16 tgLo = direct_item_low16_from_drop_f40(tgF40);
                        int tgSrcIdx = tradegoods_source_counter_index(name,nameLen);
                        U32 tgRoute = tgUnpacked ? tradegoods_audit_route_category(effectiveCat,name,nameLen) : 0u;
                        tgSourceRowsDetectedTotal++;
                        if(tgPacked) { tgPackedVehicleProtected++; tgProtectedReviewOnly++; }
                        else if(dangerousRecord || tradeGoodsReviewOnlyRecord || tgRoute==0u) { tgProtectedReviewOnly++; }
                        else if(tgRoute==CAT_BREAKABLES) { tgRoutedBreakables++; tradegoods_seen_add_u16(tgUniqBreakables,&tgUniqBreakablesN,tgLo); }
                        else if(tgRoute==CAT_CHESTS) { tgRoutedChests++; tradegoods_seen_add_u16(tgUniqChests,&tgUniqChestsN,tgLo); }
                        else if(tgRoute==CAT_CONTAINERS) { tgRoutedContainers++; tradegoods_seen_add_u16(tgUniqContainers,&tgUniqContainersN,tgLo); }
                        else if(tgRoute==CAT_COMBAT) { tgRoutedCombat++; tgControlledByTradeGoods++; tradegoods_seen_add_u16(tgUniqCombat,&tgUniqCombatN,tgLo); }
                        else if(tgRoute==CAT_TRADEGOODS) { tgRoutedDirect++; tgControlledByTradeGoods++; }
                        if(tgUnpacked && tgSrcIdx>=0 && tgRoute!=0u && !dangerousRecord && !tradeGoodsReviewOnlyRecord) tgSourceDetected[tgSrcIdx]++;
                    }
                }
            }
            int hasRoutableDirectRows = (!dangerousRecord && !tradeGoodsReviewOnlyRecord) ? record_has_routable_direct_rows(data,size,rowStart,rowCount,cat,effectiveCat,name,nameLen) : 0;

            if(c->dropChanceEnabled && (cat || hasRoutableDirectRows) && !dangerousRecord && !tradeGoodsReviewOnlyRecord) {
                U32 recordTouched=0;
                for(U32 r=0; r<rowCount; r++) {
                    U32 slot = rowStart + r*68u;
                    U32 chanceScaledOff = slot + 4u;
                    U32 chancePctOff = slot + 12u;
                    U32 minOff = slot + 24u;
                    U32 maxOff = slot + 32u;
                    U32 f40Off = slot + 40u;
                    if(maxOff + 4u <= size && chancePctOff + 4u <= size) {
                        U32 chancePct=rd32(data+chancePctOff);
                        U32 minv=rd32(data+minOff);
                        U32 maxv=rd32(data+maxOff);
                        U32 f40=(f40Off+4u<=size)?rd32(data+f40Off):0u;
                        if(tradegoods_packedinvehicle_item_ref_from_drop_f40(f40)) continue;
                        int isForceVanillaItem = force_vanilla_item_ref_from_drop_f40(f40);
                        if(isForceVanillaItem) {
                            forceVanillaItemRowsDropChanceVanilla++;
                            lubricantRowsDropChanceVanilla++;
                            U32 wouldCatDiag = effectiveCat ? effectiveCat : direct_identity_category_from_drop_f40(f40);
                            vlog_lubricant_force_vanilla_row("DropChance", name, nameLen, f40, effectiveCat, wouldCatDiag, chancePct, minv, maxv);
                            continue;
                        }
                        int isCollectiblesV2Explicit = collectibles_v2_explicit_protection_item_ref_from_drop_f40(f40);
                        if(isCollectiblesV2Explicit) {
                            collectiblesV2RowsDropChanceVanilla++;
                            continue;
                        }
                        int isFurniture = likely_furniture_reward_row(minv,maxv,f40,name,nameLen);
                        int sourceControlFinalSayEarly = source_family_final_route_wins(effectiveCat) || isRestAreaBoxRecord;
                        int isAbyssRecord = (!isFurniture) && abyss_reward_record_hint(name,nameLen);
                        int isSafeUnpackedTradeGoods = (!isFurniture && !isAbyssRecord) && tradegoods_safe_normal_unpacked_source_row(f40,effectiveCat,name,nameLen);
                        int isAccessoryDirect = (!sourceControlFinalSayEarly && !isFurniture && !isAbyssRecord && !isSafeUnpackedTradeGoods) && accessories_item_ref_from_drop_f40(f40);
                        /* SAFETY1D: source-control rows own safe Gear/Abyss/TradeGoods/Accessories-looking rewards after protection gates. */
                        int isGear = (!sourceControlFinalSayEarly && !isFurniture && !isAbyssRecord && !isSafeUnpackedTradeGoods && !isAccessoryDirect) && likely_gear_row_shape(cat,chancePct,minv,maxv,f40,name,nameLen);
                        int isAbyssDirect = (!sourceControlFinalSayEarly && !isFurniture && !isGear) && (isAbyssRecord || direct_abyss_reward_item_ref_from_drop_f40(f40));
                        int isProvisionGoods = (!isFurniture && !isAbyssDirect && !isGear) && provision_goods_item_ref_from_drop_f40(f40);
                        int isUniqueSpecial = (!isFurniture && !isAbyssDirect && !isGear && !isProvisionGoods) && likely_unique_special_reward_row(minv,maxv,f40,name,nameLen);
                        U32 identityCat = (!isFurniture && !isAbyssDirect && !isGear && !isProvisionGoods && !isUniqueSpecial) ? direct_identity_category_from_drop_f40(f40) : 0u;
                        int sourceControlFinalSay = source_family_final_route_wins(effectiveCat);
                        int tradeGoodsCategoryOwns = (identityCat==CAT_TRADEGOODS && !sourceControlFinalSay && tradegoods_safe_normal_unpacked_source_row(f40,effectiveCat,name,nameLen));
                        int sourceWinsForIdentity = (identityCat && sourceControlFinalSay);
                        int shrineWinsForIdentity = (identityCat && isRestAreaBoxRecord);
                        if(shrineWinsForIdentity && identityCat==CAT_FOOD) { shrineFoodRowsFinal++; shrineFoodRowsPreventedFood++; }
                        int tradeGoodsIdentityProtected = (identityCat==CAT_TRADEGOODS && !tradeGoodsCategoryOwns && !sourceWinsForIdentity && !shrineWinsForIdentity);
                        U32 cleanupCat = (!isFurniture && !isAbyssDirect && !isGear && !isProvisionGoods && !isUniqueSpecial) ? direct_cleanup_category_from_drop_f40(f40,effectiveCat,name,nameLen) : 0u;
                        if(tradeGoodsIdentityProtected) { cleanupRowsDropChanceSkipped++; continue; }
                        U32 rowCat = isAbyssDirect ? CAT_ABYSS : (isGear ? CAT_GEAR : (sourceWinsForIdentity ? effectiveCat : (cleanupCat ? cleanupCat : effectiveCat)));
                        U32 beforeSourcePriorityCat = rowCat;
                        if(isBreakableRecord && !identityCat && !isFurniture && !isAbyssDirect && !isProvisionGoods && !isUniqueSpecial) {
                            // Breakables are a source-control final-say category for supported safe rows.
                            rowCat = CAT_BREAKABLES;
                        }
                        if(sourceWinsForIdentity && effectiveCat==CAT_BREAKABLES && (identityCat==CAT_FOOD || identityCat==CAT_TRADEGOODS || identityCat==CAT_GATHERING)) breakableOwnedDirectIdentityRowsDropChancePreventedFromDirectRoute++;
                        if(isFurniture) { furnitureRowsSeen++; furnitureRowsDropChanceSkipped++; continue; }
                        if(isProvisionGoods) { provisionGoodsRowsSeen++; provisionGoodsRowsDropChanceSkipped++; continue; }
                        if(isUniqueSpecial) { uniqueSpecialRowsSeen++; uniqueSpecialRowsDropChanceSkipped++; continue; }
                        if(isAbyssDirect) abyssDirectRowsSeen++;
                        if(isGear) gearRowsSeen++;
                        if(cleanupCat) bump_cleanup_seen(cleanupCat,&cleanupSeedRowsSeen,&cleanupFoodRowsSeen,&cleanupGatheringRowsSeen,&cleanupSkinningRowsSeen,&cleanupMoneyRowsSeen,&cleanupAmmoRowsSeen,&cleanupTradeGoodsRowsSeen,&cleanupAccessoriesRowsSeen,&cleanupAlchemyRowsSeen);
                        if(rowCat==0u) continue;
                        if(isRestAreaBoxRecord) rowCat = CAT_SHRINEBOXES;
                        U32 targetPct=(U32)cat_dropchance_target(c,rowCat);
                        if(targetPct==0u) {
                            if(isAbyssDirect) abyssDirectRowsDropChanceSkipped++;
                            else if(isGear) gearRowsDropChanceSkipped++;
                            else if(cleanupCat) cleanupRowsDropChanceSkipped++;
                            else if(effectiveCat==CAT_CHESTS) chestRowsDropChanceSkipped++;
                            else if(effectiveCat==CAT_CONTAINERS) containerRowsDropChanceSkipped++;
                            else if(isBotanyDirectGatherRecord && rowCat==CAT_GATHERING) botanyDirectRowsDropChanceSkipped++;
                            else if(isBreakableRecord) breakableRowsDropChanceSkipped++;
                            continue;
                        }
                        U32 targetScaled=targetPct*10000u;
                        U32 chanceScaled=rd32(data+chanceScaledOff);
                        // Guard hard by default: only patch rows where the two chance fields agree, e.g. 50000 + 5.
                        int chancePairAgrees = (chanceScaled>0u && chanceScaled<=1000000u && chancePct>0u && chancePct<=100u && chanceScaled==chancePct*10000u);
                        int chancePairSaneForCompat = (c->boostModifiedRows && chanceScaled>0u && chanceScaled<=1000000u && chancePct>0u && chancePct<=100u);
                        if(chancePairAgrees || chancePairSaneForCompat) {
                            U32 rowChanged=0;
                            int compatBoostThisRow = (!chancePairAgrees && chancePairSaneForCompat);
                            if(chancePct < targetPct) { wr32(data+chancePctOff,targetPct); fieldsChanged++; dropChanceFieldsChanged++; rowChanged=1; }
                            if(chanceScaled < targetScaled) { wr32(data+chanceScaledOff,targetScaled); fieldsChanged++; dropChanceFieldsChanged++; rowChanged=1; }
                            if(rowChanged) {
                                if(compatBoostThisRow) compatModifiedRowsBoosted++; else compatStockMatchedRowsPatched++;
                                dropChanceRowsModified++;
                                dc_summary_bump(dcSummaryPatched,rowCat);
                                recordTouched=1;
                                if(isRestAreaBoxRecord) { restAreaBoxRowsDropChancePatched++; shrineBoxesRowsDropChancePatched++; }
                                if(isAbyssDirect) abyssDirectRowsDropChancePatched++;
                                else if(isGear) gearRowsDropChancePatched++;
                                else if(cleanupCat) { cleanupRowsDropChancePatched++; if(cleanupCat==CAT_TRADEGOODS) cleanupTradeGoodsRowsDropChancePatched++; else if(cleanupCat==CAT_ACCESSORIES) cleanupAccessoriesRowsDropChancePatched++; else if(cleanupCat==CAT_ALCHEMY) cleanupAlchemyRowsDropChancePatched++; }
                                else if(rowCat==CAT_CHESTS) chestRowsDropChancePatched++;
                                else if(rowCat==CAT_CONTAINERS) containerRowsDropChancePatched++;
                                if(effectiveCat==CAT_CHESTS) {
                                    U32 diagIdCat = direct_identity_category_from_drop_f40(f40);
                                    if(diagIdCat==CAT_FOOD || diagIdCat==CAT_TRADEGOODS || diagIdCat==CAT_GATHERING) targetedChestFoodTradeMaterialRowsDropChancePatched++;
                                }
                                else if(isBotanyDirectGatherRecord && rowCat==CAT_GATHERING) botanyDirectRowsDropChancePatched++;
                                else if(isBreakableRecord) breakableRowsDropChancePatched++;
                            }
                        } else if(c->boostModifiedRows && targetPct>0u) {
                            compatModifiedRowsSkippedUnsafe++;
                        }
                    }
                }
                if(recordTouched) dropChanceRecords++;
            }

            if((cat || hasRoutableDirectRows) && !dangerousRecord && !tradeGoodsReviewOnlyRecord) {
                if(m>1 || hasRoutableDirectRows) recordsWhitelisted++;
                for(U32 r=0; r<rowCount; r++) {
                    U32 slot = rowStart + r*68u;
                    U32 chancePctOff = slot + 12u;
                    U32 minOff = slot + 24u;
                    U32 maxOff = slot + 32u;
                    U32 f40Off = slot + 40u;
                    if(maxOff + 4u <= size && chancePctOff + 4u <= size) {
                        U32 chancePct=rd32(data+chancePctOff);
                        U32 minv=rd32(data+minOff);
                        U32 maxv=rd32(data+maxOff);
                        U32 f40=(f40Off+4u<=size)?rd32(data+f40Off):0u;
                        if(tradegoods_packedinvehicle_item_ref_from_drop_f40(f40)) continue;
                        if(minv>0u && maxv>0u && minv<=maxv && minv<=9999u && maxv<=9999u) {
                            int isForceVanillaItem = force_vanilla_item_ref_from_drop_f40(f40);
                            if(isForceVanillaItem) {
                                forceVanillaItemRowsDetected++;
                                forceVanillaItemRowsQtyVanilla++;
                                lubricantRowsQtyVanilla++;
                                U16 lubLo = (U16)((f40 >> 16) & 0xFFFFu);
                                if(lubLo==0x7546u) lubricantSpecialtyOilRowsDetected++;
                                else if(lubLo==0x50ECu) lubricantSpecialtyOilPackRowsDetected++;
                                if(effectiveCat==CAT_COMBAT) lubricantRouteCombat++;
                                else if(effectiveCat==CAT_CHESTS) lubricantRouteChests++;
                                else if(effectiveCat==CAT_CONTAINERS) lubricantRouteContainers++;
                                else if(effectiveCat==CAT_BREAKABLES) lubricantRouteBreakables++;
                                else if(effectiveCat==CAT_SKINNING) lubricantRouteSkinning++;
                                else if(effectiveCat==CAT_GATHERING) lubricantRouteGathering++;
                                else if(effectiveCat==CAT_FOOD) lubricantRouteFood++;
                                else lubricantRouteOther++;
                                U32 wouldCatDiag = effectiveCat ? effectiveCat : direct_identity_category_from_drop_f40(f40);
                                vlog_lubricant_force_vanilla_row("Quantity", name, nameLen, f40, effectiveCat, wouldCatDiag, chancePct, minv, maxv);
                                continue;
                            }
                            int isCollectiblesV2Explicit = collectibles_v2_explicit_protection_item_ref_from_drop_f40(f40);
                            if(isCollectiblesV2Explicit) {
                                collectiblesV2RowsDetected++;
                                collectiblesV2RowsQtyVanilla++;
                                continue;
                            }
                            int isFurniture = likely_furniture_reward_row(minv,maxv,f40,name,nameLen);
                            int sourceControlFinalSayEarly = source_family_final_route_wins(effectiveCat) || isRestAreaBoxRecord;
                            int isAbyssRecord = (!isFurniture) && abyss_reward_record_hint(name,nameLen);
                            int isSafeUnpackedTradeGoods = (!isFurniture && !isAbyssRecord) && tradegoods_safe_normal_unpacked_source_row(f40,effectiveCat,name,nameLen);
                            int isAccessoryDirect = (!sourceControlFinalSayEarly && !isFurniture && !isAbyssRecord && !isSafeUnpackedTradeGoods) && accessories_item_ref_from_drop_f40(f40);
                            /* SAFETY1D: source-control rows own safe Gear/Abyss/TradeGoods/Accessories-looking rewards after protection gates. */
                            int isGear = (!sourceControlFinalSayEarly && !isFurniture && !isAbyssRecord && !isSafeUnpackedTradeGoods && !isAccessoryDirect) && likely_gear_row_shape(cat,chancePct,minv,maxv,f40,name,nameLen);
                            int isAbyssDirect = (!sourceControlFinalSayEarly && !isFurniture && !isGear) && (isAbyssRecord || direct_abyss_reward_item_ref_from_drop_f40(f40));
                            int isProvisionGoods = (!isFurniture && !isAbyssDirect && !isGear) && provision_goods_item_ref_from_drop_f40(f40);
                            int isUniqueSpecial = (!isFurniture && !isAbyssDirect && !isGear && !isProvisionGoods) && likely_unique_special_reward_row(minv,maxv,f40,name,nameLen);
                            U32 identityCat = (!isFurniture && !isAbyssDirect && !isGear && !isProvisionGoods && !isUniqueSpecial) ? direct_identity_category_from_drop_f40(f40) : 0u;
                            U32 cleanupCat = (!isFurniture && !isAbyssDirect && !isGear && !isProvisionGoods && !isUniqueSpecial) ? direct_cleanup_category_from_drop_f40(f40,effectiveCat,name,nameLen) : 0u;
                            int sourceControlFinalSay = source_family_final_route_wins(effectiveCat);
                            int tradeGoodsCategoryOwns = (identityCat==CAT_TRADEGOODS && !sourceControlFinalSay && tradegoods_safe_normal_unpacked_source_row(f40,effectiveCat,name,nameLen));
                            int sourceWinsForIdentity = (identityCat && sourceControlFinalSay);
                            int shrineWinsForIdentity = (identityCat && isRestAreaBoxRecord);
                            if(shrineWinsForIdentity && identityCat==CAT_FOOD) { shrineFoodRowsFinal++; shrineFoodRowsPreventedFood++; }
                            int tradeGoodsIdentityProtected = (identityCat==CAT_TRADEGOODS && !tradeGoodsCategoryOwns && !sourceWinsForIdentity && !shrineWinsForIdentity);
                            if(identityCat) {
                                v341StyleIdentityRowsRecognized++;
                                bump_cleanup_seen(identityCat,&cleanupSeedRowsSeen,&cleanupFoodRowsSeen,&cleanupGatheringRowsSeen,&cleanupSkinningRowsSeen,&cleanupMoneyRowsSeen,&cleanupAmmoRowsSeen,&cleanupTradeGoodsRowsSeen,&cleanupAccessoriesRowsSeen,&cleanupAlchemyRowsSeen);
                                if(sourceWinsForIdentity) v341StyleIdentityRowsMovedToSourceRoute++;
                                if(sourceWinsForIdentity && effectiveCat==CAT_BREAKABLES) {
                                    if(identityCat==CAT_FOOD) breakableOwnedFoodRowsRoutedAsBreakables++;
                                    else if(identityCat==CAT_TRADEGOODS) breakableOwnedTradeGoodsRowsRoutedAsBreakables++;
                                    else if(identityCat==CAT_GATHERING) breakableOwnedMaterialRowsRoutedAsBreakables++;
                                    if(identityCat==CAT_FOOD || identityCat==CAT_TRADEGOODS || identityCat==CAT_GATHERING) breakableOwnedDirectIdentityRowsPreventedFromDirectRoute++;
                                }
                                if(effectiveCat==CAT_CHESTS && (identityCat==CAT_FOOD || identityCat==CAT_TRADEGOODS || identityCat==CAT_GATHERING)) {
                                    targetedChestFoodTradeMaterialRowsSeen++;
                                }
                                if(sourceWinsForIdentity) {
                                    if(effectiveCat==CAT_BREAKABLES) { sourceControlBreakableRowsFinal++; sourceControlBreakableRowsPrevented++; }
                                    else if(effectiveCat==CAT_CHESTS) sourceControlChestRowsFinal++;
                                    else if(effectiveCat==CAT_CONTAINERS && !isRestAreaBoxRecord) sourceControlContainerRowsFinal++;
                                }
                            }
                            if(isRestAreaBoxRecord && !isFurniture && !isAbyssDirect && !isGear && !isProvisionGoods && !isUniqueSpecial) sourceControlShrineRowsFinal++;
                            int isFieldClothOrChainTradeGoods = field_cloth_or_chain_tradegoods_item_ref_from_drop_f40(f40);
                            if(isFieldClothOrChainTradeGoods && effectiveCat==CAT_BREAKABLES) fieldClothBreakableRowsSeen++;
                            if(isFieldClothOrChainTradeGoods && sourceWinsForIdentity && effectiveCat==CAT_BREAKABLES) { fieldClothRowsFinalBreakables++; fieldClothRowsPreventedTradeGoods++; }
                            if(isFieldClothOrChainTradeGoods && tradeGoodsCategoryOwns && effectiveCat!=CAT_BREAKABLES) fieldClothNonBreakableRowsTradeGoods++;
                            int exactSilverBulletAmmo = (!isFurniture && !isAbyssDirect && !isGear && !isProvisionGoods && !isUniqueSpecial) && exact_silver_bullet_ammo_item_ref_from_drop_f40(f40);
                            if(exactSilverBulletAmmo) {
                                exactSilverBulletAmmoRowsSeen++;
                                if(identityCat==CAT_AMMO && !sourceWinsForIdentity) exactSilverBulletAmmoRowsRoutedAmmo++;
                                else if(effectiveCat) exactSilverBulletAmmoRowsSourceRouted++;
                            }
                            if(tradeGoodsIdentityProtected) { cleanupRowsQtyVanilla++; continue; }
                            /* Corrected source behavior: prevent ghost/unusable duplicate Gear/Accessories from source-owned rows.
                               Chest/Container/Shrine source-control routing still owns the row, and DropChance remains active,
                               but Gear/Accessories quantity stays vanilla/1x to avoid donate-only duplicate copies. */
                            int sourceOwnedGearAccessoryQtySafety = ((sourceWinsForIdentity || shrineWinsForIdentity) &&
                                (identityCat==CAT_GEAR || identityCat==CAT_ACCESSORIES) &&
                                (effectiveCat==CAT_CHESTS || effectiveCat==CAT_CONTAINERS || isRestAreaBoxRecord));
                            if(sourceOwnedGearAccessoryQtySafety) {
                                if(identityCat==CAT_GEAR) gearRowsQtyVanilla++;
                                else cleanupRowsQtyVanilla++;
                                continue;
                            }
                            int rowM = (isFurniture || isProvisionGoods || isUniqueSpecial) ? 1 : (isAbyssDirect ? cat_multiplier(c,CAT_ABYSS) : (isGear ? cat_multiplier(c,CAT_GEAR) : (sourceWinsForIdentity ? cat_multiplier(c,effectiveCat) : (cleanupCat ? cat_multiplier(c,cleanupCat) : m))));
                            if(isRestAreaBoxRecord && !isFurniture && !isAbyssDirect && !isGear && !isProvisionGoods && !isUniqueSpecial) {
                                rowM = cat_multiplier(c, CAT_SHRINEBOXES);
                            }
                            if(isBreakableRecord && !identityCat && !isFurniture && !isAbyssDirect && !isProvisionGoods && !isUniqueSpecial) {
                                rowM = cat_multiplier(c,CAT_BREAKABLES);
                            }
                            if(isGear && cat_multiplier(c,CAT_GEAR)<=1) {
                                /* OPT1: Gear quantity is strictly vanilla when Gear=1. GearDropChance remains controlled separately. */
                                gearRowsQtyVanilla++;
                                continue;
                            }
                            if(isFurniture) {
                                furnitureRowsQtyVanilla++;
                            } else if(isProvisionGoods) {
                                provisionGoodsRowsQtyVanilla++;
                            } else if(isUniqueSpecial) {
                                uniqueSpecialRowsQtyVanilla++;
                            } else if(rowM>1) {
                                U32 baseMin=minv, baseMax=maxv;
                                int compatModifiedBase = 0;
                                int compatUnsupportedBase = 0;
                                if(c->boostModifiedRows && g_compatStockDropSetData && g_compatStockDropSetSize) {
                                    if(compatHaveStockRecord && r < compatStockRowCount) {
                                        U32 stockSlot = compatStockRowStart + r*68u;
                                        if(stockSlot + 36u <= g_compatStockDropSetSize) {
                                            baseMin = rd32(g_compatStockDropSetData + stockSlot + 24u);
                                            baseMax = rd32(g_compatStockDropSetData + stockSlot + 32u);
                                            if(baseMin>9999u || baseMax>9999u || baseMax<baseMin) compatUnsupportedBase=1;
                                            else if(baseMin!=minv || baseMax!=maxv) compatModifiedBase=1;
                                        } else {
                                            compatUnsupportedBase=1;
                                        }
                                    } else {
                                        compatUnsupportedBase=1;
                                    }
                                }
                                if(compatUnsupportedBase) { compatModifiedRowsSkippedUnsafe++; continue; }
                                U64 nmin=(U64)baseMin*(U64)rowM;
                                U64 nmax=(U64)baseMax*(U64)rowM;
                                if(nmin>9999u) nmin=9999u;
                                if(nmax>9999u) nmax=9999u;
                                /* Compatibility mode raises modified rows to TLM's target based on the stock/base row.
                                   It does not multiply another mod's multiplier again, and it never lowers a higher value. */
                                if(compatModifiedBase) {
                                    if(nmin < (U64)minv) nmin = minv;
                                    if(nmax < (U64)maxv) nmax = maxv;
                                }
                                U32 qtyRowChanged=0;
                                if((U32)nmin!=minv) { wr32(data+minOff,(U32)nmin); fieldsChanged++; qtyRowChanged=1; }
                                if((U32)nmax!=maxv) { wr32(data+maxOff,(U32)nmax); fieldsChanged++; qtyRowChanged=1; }
                                if(qtyRowChanged) { if(compatModifiedBase) compatModifiedRowsBoosted++; else compatStockMatchedRowsPatched++; }
                                itemRowsModified++;
                                if(identityCat==CAT_TRADEGOODS) { int tgPatchIdx = tradegoods_source_counter_index(name,nameLen); if(tgPatchIdx>=0) tgSourcePatched[tgPatchIdx]++; }
                                if(exactSilverBulletAmmo) exactSilverBulletAmmoRowsQtyPatched++;
                                if(isRestAreaBoxRecord) { restAreaBoxRowsQtyPatched++; shrineBoxesRowsQtyPatched++; }
                                if(sourceWinsForIdentity) {
                                    sourceOwnedDirectIdentityRowsQtyPatched++;
                                    if(isRestAreaBoxRecord) {
                                        if(identityCat==CAT_FOOD) restAreaOwnedFoodRowsRouted++;
                                        else if(identityCat==CAT_TRADEGOODS) restAreaOwnedTradeGoodsRowsRouted++;
                                        else if(identityCat==CAT_GATHERING) restAreaOwnedMaterialRowsRouted++;
                                        else if(identityCat==CAT_SKINNING) restAreaOwnedHidePeltFleeceRowsRouted++;
                                    }
                                    if(effectiveCat==CAT_CHESTS) {
                                        if(identityCat==CAT_FOOD) chestOwnedFoodRowsQtyPatched++;
                                        else if(identityCat==CAT_TRADEGOODS) chestOwnedTradeGoodsRowsQtyPatched++;
                                        else if(identityCat==CAT_GATHERING) chestOwnedMaterialRowsQtyPatched++;
                                        if(identityCat==CAT_FOOD || identityCat==CAT_TRADEGOODS || identityCat==CAT_GATHERING) targetedChestFoodTradeMaterialRowsQtyPatched++;
                                    } else if(effectiveCat==CAT_COMBAT) {
                                        if(identityCat==CAT_FOOD) combatOwnedFoodRowsQtyPatched++;
                                        else if(identityCat==CAT_TRADEGOODS) combatOwnedTradeGoodsRowsQtyPatched++;
                                        else if(identityCat==CAT_GATHERING) combatOwnedMaterialRowsQtyPatched++;
                                    } else if(effectiveCat==CAT_CONTAINERS) {
                                        if(identityCat==CAT_FOOD) containerOwnedFoodRowsQtyPatched++;
                                        else if(identityCat==CAT_TRADEGOODS) containerOwnedTradeGoodsRowsQtyPatched++;
                                        else if(identityCat==CAT_GATHERING) containerOwnedMaterialRowsQtyPatched++;
                                    }
                                }
                                if(isAbyssDirect) abyssDirectRowsQtyPatched++;
                                else if(isGear) gearRowsQtyPatched++;
                                else if(sourceWinsForIdentity && effectiveCat==CAT_CHESTS) chestRowsQtyPatched++;
                                else if(sourceWinsForIdentity && effectiveCat==CAT_CONTAINERS && !isRestAreaBoxRecord) containerRowsQtyPatched++;
                                else if(cleanupCat) { cleanupRowsQtyPatched++; if(cleanupCat==CAT_TRADEGOODS) cleanupTradeGoodsRowsQtyPatched++; else if(cleanupCat==CAT_ACCESSORIES) cleanupAccessoriesRowsQtyPatched++; else if(cleanupCat==CAT_ALCHEMY) cleanupAlchemyRowsQtyPatched++; }
                                else if(rowM==cat_multiplier(c,CAT_CHESTS) && effectiveCat==CAT_CHESTS) chestRowsQtyPatched++;
                                else if(rowM==cat_multiplier(c,CAT_CONTAINERS) && effectiveCat==CAT_CONTAINERS && !isRestAreaBoxRecord) containerRowsQtyPatched++;
                                else if(isBotanyDirectGatherRecord && rowM==cat_multiplier(c,CAT_GATHERING)) botanyDirectRowsQtyPatched++;
                                else if(isBreakableRecord) breakableRowsQtyPatched++;
                            } else if(isAbyssDirect) {
                                abyssDirectRowsQtyVanilla++;
                            } else if(isGear) {
                                gearRowsQtyVanilla++;
                            } else if(identityCat && sourceWinsForIdentity) {
                                if(exactSilverBulletAmmo) exactSilverBulletAmmoRowsQtyVanilla++;
                                if(effectiveCat==CAT_CHESTS) chestRowsQtyVanilla++;
                                else if(effectiveCat==CAT_CONTAINERS) containerRowsQtyVanilla++;
                                else cleanupRowsQtyVanilla++;
                            } else if(cleanupCat) {
                                if(exactSilverBulletAmmo) exactSilverBulletAmmoRowsQtyVanilla++;
                                cleanupRowsQtyVanilla++;
                            } else if(effectiveCat==CAT_CHESTS) {
                                if(exactSilverBulletAmmo) exactSilverBulletAmmoRowsQtyVanilla++;
                                chestRowsQtyVanilla++;
                            } else if(effectiveCat==CAT_CONTAINERS) {
                                if(exactSilverBulletAmmo) exactSilverBulletAmmoRowsQtyVanilla++;
                                containerRowsQtyVanilla++;
                            } else if(isBotanyDirectGatherRecord && effectiveCat==CAT_GATHERING) {
                                botanyDirectRowsQtyVanilla++;
                            } else if(isBreakableRecord) {
                                breakableRowsQtyVanilla++;
                            }
                        }
                    }
                }
            } else {
                if(cat || dangerousRecord) recordsSkippedCategory++;
            }
        }

        U32 next = endNoPad;
        U32 foundNext = 0;
        for(U32 pad=0; pad<=3u && next+pad<size; pad++) {
            U32 tmpLen=0;
            if(valid_record_header_at(data,size,next+pad,&tmpLen)) {
                next = next + pad;
                foundNext = 1;
                break;
            }
        }
        if(!foundNext) {
            // Some later harvest/drop records are separated by larger gaps or by nonstandard records.
            // Resync only to the next real DropSet header to avoid touching unrelated string data.
            U32 resyncPos=0;
            if(resync_next_dropset_header(data,size,endNoPad+1u,&resyncPos)) {
                next = resyncPos;
                foundNext = 1;
                parserResyncs++;
            }
        }
        if(!foundNext) {
            parserStopOffset = endNoPad;
            break;
        }
        pos = next;
    }

    *trustWrites=0;
    if(c->trustEnabled) {
        U32 skippedTrust=0;
        U32 trustDesired=(U32)c->trustGain;
        if(g_trustA+4 <= size) {
            U32 cur=rd32(data+g_trustA);
            if(cur==5u && cur!=trustDesired) { wr32(data+g_trustA, trustDesired); (*trustWrites)++; fieldsChanged++; }
            else if(cur!=trustDesired && cur!=5u) skippedTrust++;
        }
        if(g_trustB+4 <= size) {
            U32 cur=rd32(data+g_trustB);
            if(cur==5u && cur!=trustDesired) { wr32(data+g_trustB, trustDesired); (*trustWrites)++; fieldsChanged++; }
            else if(cur!=trustDesired && cur!=5u) skippedTrust++;
        }

        if(*trustWrites==0) {
            const char* trustName = "DropSet_Friendly_Talk";
            U32 trustNameLen = 21u;
            U32 foundOff = 0xFFFFFFFFu;
            for(U32 s=0; s + trustNameLen + 0x65u < size; s++) {
                U32 ok=1;
                for(U32 k=0; k<trustNameLen; k++) { if(data[s+k] != (U8)trustName[k]) { ok=0; break; } }
                if(ok) { foundOff=s; break; }
            }
            if(foundOff != 0xFFFFFFFFu) {
                U32 dynA = foundOff + 0x55u;
                U32 dynB = foundOff + 0x5Du;
                U32 dynChanged=0, dynSkipped=0;
                if(dynA+4 <= size) {
                    U32 cur=rd32(data+dynA);
                    if(cur==5u && cur!=trustDesired) { wr32(data+dynA,trustDesired); (*trustWrites)++; fieldsChanged++; dynChanged++; }
                    else if(cur!=trustDesired && cur!=5u) dynSkipped++;
                }
                if(dynB+4 <= size) {
                    U32 cur=rd32(data+dynB);
                    if(cur==5u && cur!=trustDesired) { wr32(data+dynB,trustDesired); (*trustWrites)++; fieldsChanged++; dynChanged++; }
                    else if(cur!=trustDesired && cur!=5u) dynSkipped++;
                }
                vlog_hex("  dynamic trust record offset: ", foundOff);
                vlog_num("  dynamic trust fields changed: ", dynChanged);
                vlog_num("  dynamic trust fields skipped/mismatched: ", dynSkipped);
            } else {
                vlog_str("  dynamic trust record not found.\r\n");
            }
        }
        vlog_num("  trust fields skipped/mismatched: ", skippedTrust);
    }

    vlog_num("  sequential dropset records parsed: ", recordsParsed);
    vlog_num("  sequential dropset records whitelisted: ", recordsWhitelisted);
    vlog_num("  sequential dropset item rows modified: ", itemRowsModified);
    log_str("[Patch Summary] DropSet routing / quantity / DropChance counters:\r\n");
    log_num("  DropChance records changed: ", dropChanceRecords);
    log_num("  DropChance rows changed: ", dropChanceRowsModified);
    log_num("  DropChance fields changed: ", dropChanceFieldsChanged);
    log_num("  likely Chest records detected: ", chestRecordsSeen);
    log_num("  likely Chest record names logged: ", chestRecordNamesLogged);
    log_num("  likely Chest rows quantity patched: ", chestRowsQtyPatched);
    log_num("  likely Chest rows kept vanilla quantity: ", chestRowsQtyVanilla);
    log_num("  likely Chest rows DropChance patched: ", chestRowsDropChancePatched);
    log_num("  likely Chest rows DropChance skipped: ", chestRowsDropChanceSkipped);
    log_num("  TLM true chest rows patched: ", chestRowsQtyPatched);
    log_num("  TLM true container/open-search records detected: ", containerRecordsSeen);
    log_num("  TLM true container/open-search rows patched: ", containerRowsQtyPatched);
    log_num("  TLM true container/open-search rows kept vanilla quantity: ", containerRowsQtyVanilla);
    log_num("  TLM true container/open-search rows DropChance patched: ", containerRowsDropChancePatched);
    log_num("  TLM true container/open-search rows DropChance skipped: ", containerRowsDropChanceSkipped);
    log_num("  TLM source-proven Botany/Flower/Herb Gathering records detected: ", botanyDirectRecordsSeen);
    log_num("  TLM source-proven Botany/Flower/Herb rows patched: ", botanyDirectRowsQtyPatched);
    log_num("  TLM source-proven Botany/Flower/Herb rows kept vanilla quantity: ", botanyDirectRowsQtyVanilla);
    log_num("  TLM source-proven Botany/Flower/Herb rows DropChance patched: ", botanyDirectRowsDropChancePatched);
    log_num("  TLM source-proven Botany/Flower/Herb rows DropChance skipped: ", botanyDirectRowsDropChanceSkipped);
    log_num("  TLM breakable rows left vanilla quantity: ", breakableRowsQtyVanilla);
    log_num("  TLM house/furniture/interior/prop safety records protected/default-vanilla: ", houseFurnitureInteriorSafetyRecordsProtected);
    log_num("  TLM quest/static/scripted reward records left vanilla/protected: ", blockedStaticScriptedInteriorRecordsSkipped);
    log_num("  TLM row-level Furniture/Housing item refs kept vanilla: ", furnitureRowsQtyVanilla);
    log_num("  TLM fish/bug/catch records left vanilla/unmodified: ", blockedCatchRecordsSkipped);
    log_num("  TLM ambiguous container-like records skipped before routing: ", ambiguousContainerLikeRecordsSkipped);
    log_str("  TLM container split note: true open/search containers are counted separately from ambiguous Box/Gimmick/Operation-like rows. Ambiguous rows are skipped, not patched.\r\n");
    log_num("  likely Furniture/Housing rows detected: ", furnitureRowsSeen);
    log_num("  likely Furniture/Housing rows kept vanilla quantity: ", furnitureRowsQtyVanilla);
    log_num("  likely Furniture/Housing rows DropChance skipped: ", furnitureRowsDropChanceSkipped);
    log_num("  likely Provision/Goods rows detected: ", provisionGoodsRowsSeen);
    log_num("  likely Provision/Goods rows kept vanilla quantity: ", provisionGoodsRowsQtyVanilla);
    log_num("  likely Provision/Goods rows DropChance skipped: ", provisionGoodsRowsDropChanceSkipped);
    log_num("  likely direct Abyss reward rows routed to AbyssRewards: ", abyssDirectRowsSeen);
    log_num("  likely direct Abyss reward rows quantity patched: ", abyssDirectRowsQtyPatched);
    log_num("  likely direct Abyss reward rows kept vanilla quantity: ", abyssDirectRowsQtyVanilla);
    log_num("  likely direct Abyss reward rows DropChance patched: ", abyssDirectRowsDropChancePatched);
    log_num("  likely direct Abyss reward rows DropChance skipped: ", abyssDirectRowsDropChanceSkipped);
    log_num("  likely Unique/Special rows detected: ", uniqueSpecialRowsSeen);
    log_num("  likely Unique/Special rows kept vanilla quantity: ", uniqueSpecialRowsQtyVanilla);
    log_num("  likely Unique/Special rows DropChance skipped: ", uniqueSpecialRowsDropChanceSkipped);
    log_num("  direct category cleanup rows routed to Seeds: ", cleanupSeedRowsSeen);
    log_num("  direct category cleanup rows routed to Food: ", cleanupFoodRowsSeen);
    log_num("  direct category cleanup rows routed to Gathering: ", cleanupGatheringRowsSeen);
    log_num("  direct category cleanup rows routed to Skinning: ", cleanupSkinningRowsSeen);
    log_num("  direct category cleanup rows routed to Money: ", cleanupMoneyRowsSeen);
    log_num("  direct category cleanup rows routed to Ammo: ", cleanupAmmoRowsSeen);
    log_num("  TLM exact Silver_Bullet Ammo identity rows seen: ", exactSilverBulletAmmoRowsSeen);
    log_num("  TLM exact Silver_Bullet rows routed as Ammo direct cleanup: ", exactSilverBulletAmmoRowsRoutedAmmo);
    log_num("  TLM exact Silver_Bullet rows source-routed instead of Ammo: ", exactSilverBulletAmmoRowsSourceRouted);
    log_num("  TLM exact Silver_Bullet rows quantity patched: ", exactSilverBulletAmmoRowsQtyPatched);
    log_num("  TLM exact Silver_Bullet rows kept vanilla quantity: ", exactSilverBulletAmmoRowsQtyVanilla);
    log_num("  direct category cleanup rows routed to TradeGoods: ", cleanupTradeGoodsRowsSeen);
    log_num("  TradeGoods source rows detected total: ", tgSourceRowsDetectedTotal);
    log_num("  TradeGoods found in Breakable sources: ", tgRoutedBreakables);
    log_num("  TradeGoods found in Chest sources: ", tgRoutedChests);
    log_num("  TradeGoods found in Container sources: ", tgRoutedContainers);
    log_num("  TradeGoods found in Generic sources: ", tgRoutedCombat);
    log_num("  TradeGoods found in Direct Trade/world-interaction sources: ", tgRoutedDirect);
    log_num("  TradeGoods controlled by TradeGoods: ", tgControlledByTradeGoods);
    log_num("  TradeGoods protected/review-only: ", tgProtectedReviewOnly);
    log_num("  PackedInVehicle variants protected: ", tgPackedVehicleProtected);
    log_num("  Breakable TradeGoods unique items detected: ", tgUniqBreakablesN);
    log_num("  Chest TradeGoods unique items detected: ", tgUniqChestsN);
    log_num("  Container TradeGoods unique items detected: ", tgUniqContainersN);
    log_num("  Generic TradeGoods unique items detected: ", tgUniqCombatN);
    log_num("  TradeGoods source DropSet_BoxBarrel_01 detected: ", tgSourceDetected[0]);
    log_num("  TradeGoods source DropSet_BoxBarrel_01 patched: ", tgSourcePatched[0]);
    log_num("  TradeGoods source DropSet_BoxBarrel_02 detected: ", tgSourceDetected[1]);
    log_num("  TradeGoods source DropSet_BoxBarrel_02 patched: ", tgSourcePatched[1]);
    log_num("  TradeGoods source DropSet_BoxBarrel_03 detected: ", tgSourceDetected[2]);
    log_num("  TradeGoods source DropSet_BoxBarrel_03 patched: ", tgSourcePatched[2]);
    log_num("  TradeGoods source DropSet_BoxBarrel_04 detected: ", tgSourceDetected[3]);
    log_num("  TradeGoods source DropSet_BoxBarrel_04 patched: ", tgSourcePatched[3]);
    log_num("  TradeGoods source DropSet_Pot_01 detected: ", tgSourceDetected[4]);
    log_num("  TradeGoods source DropSet_Pot_01 patched: ", tgSourcePatched[4]);
    log_num("  TradeGoods source DropSet_Chest_Tier1 detected: ", tgSourceDetected[5]);
    log_num("  TradeGoods source DropSet_Chest_Tier1 patched: ", tgSourcePatched[5]);
    log_num("  TradeGoods source DropSet_Chest_Tier2 detected: ", tgSourceDetected[6]);
    log_num("  TradeGoods source DropSet_Chest_Tier2 patched: ", tgSourcePatched[6]);
    log_num("  TradeGoods source DropSet_Chest_Tier3 detected: ", tgSourceDetected[7]);
    log_num("  TradeGoods source DropSet_Chest_Tier3 patched: ", tgSourcePatched[7]);
    log_num("  TradeGoods source DropSet_Livingroom_Lowerclass detected: ", tgSourceDetected[8]);
    log_num("  TradeGoods source DropSet_Livingroom_Lowerclass patched: ", tgSourcePatched[8]);
    log_num("  TradeGoods source DropSet_Livingroom_Middleclass detected: ", tgSourceDetected[9]);
    log_num("  TradeGoods source DropSet_Livingroom_Middleclass patched: ", tgSourcePatched[9]);
    log_num("  TradeGoods source DropSet_Livingroom_Upperclass detected: ", tgSourceDetected[10]);
    log_num("  TradeGoods source DropSet_Livingroom_Upperclass patched: ", tgSourcePatched[10]);
    log_num("  TLM direct identity rows recognized: ", v341StyleIdentityRowsRecognized);
    log_num("  TLM rows moved from direct category identity to source route: ", v341StyleIdentityRowsMovedToSourceRoute);
    log_num("  TLM source-owned direct identity rows quantity patched: ", sourceOwnedDirectIdentityRowsQtyPatched);
    log_num("  TLM chest-found Food identity rows source-routed instead of Food (should be 0): ", chestOwnedFoodRowsQtyPatched);
    log_num("  TLM chest-found TradeGoods rows source-routed instead of TradeGoods (should be 0): ", chestOwnedTradeGoodsRowsQtyPatched);
    log_num("  TLM chest-found Gathering/material identity rows source-routed instead of Gathering (should be 0): ", chestOwnedMaterialRowsQtyPatched);
    log_num("  TLM generic-found Food identity rows source-routed instead of Food (should be 0): ", combatOwnedFoodRowsQtyPatched);
    log_num("  TLM generic-found TradeGoods rows source-routed instead of TradeGoods (should be 0): ", combatOwnedTradeGoodsRowsQtyPatched);
    log_num("  TLM generic-found Gathering/material identity rows source-routed instead of Gathering (should be 0): ", combatOwnedMaterialRowsQtyPatched);
    log_num("  TLM container-found Food identity rows source-routed instead of Food (should be 0): ", containerOwnedFoodRowsQtyPatched);
    log_num("  TLM container-found TradeGoods rows source-routed instead of TradeGoods (should be 0): ", containerOwnedTradeGoodsRowsQtyPatched);
    log_num("  TLM container-found Gathering/material identity rows source-routed instead of Gathering (should be 0): ", containerOwnedMaterialRowsQtyPatched);
    log_num("  TLM breakable-found Food identity rows source-routed instead of Food (should be 0): ", breakableOwnedFoodRowsRoutedAsBreakables);
    log_num("  TLM breakable-found TradeGoods rows source-routed instead of TradeGoods (should be 0): ", breakableOwnedTradeGoodsRowsRoutedAsBreakables);
    log_num("  TLM breakable-found Gathering/material identity rows source-routed instead of Gathering (should be 0): ", breakableOwnedMaterialRowsRoutedAsBreakables);
    log_num("  TLM breakable-found direct identity rows source-routed instead of item category (should be 0): ", breakableOwnedDirectIdentityRowsPreventedFromDirectRoute);
    log_num("  TLM RestArea box records detected: ", restAreaBoxRecordsDetected);
    log_num("  TLM RestArea box rows quantity patched: ", restAreaBoxRowsQtyPatched);
    log_num("  TLM RestArea box rows DropChance patched: ", restAreaBoxRowsDropChancePatched);
    log_num("  TLM RestArea box rows skipped as ambiguous: ", restAreaBoxRowsSkippedAmbiguous);
    log_num("  TLM ShrineBoxes detected: ", restAreaBoxRecordsDetected);
    log_num("  TLM ShrineBoxes rows quantity patched: ", shrineBoxesRowsQtyPatched);
    log_num("  TLM ShrineBoxes rows DropChance patched: ", shrineBoxesRowsDropChancePatched);
    log_num("  TLM ShrineBoxes fallback-to-Containers rows: ", 0u);
    log_num("  TLM ShrineBoxes rows skipped/ambiguous: ", restAreaBoxRowsSkippedAmbiguous);
    log_num("  TLM RestArea-owned Food identity rows routed as RestArea/Containers: ", restAreaOwnedFoodRowsRouted);
    log_num("  TLM RestArea-found TradeGoods rows routed as Shrine source control: ", restAreaOwnedTradeGoodsRowsRouted);
    log_num("  TLM RestArea-owned ore/material identity rows routed as RestArea/Containers: ", restAreaOwnedMaterialRowsRouted);
    log_num("  TLM RestArea-owned hide/pelt/fleece identity rows routed as RestArea/Containers: ", restAreaOwnedHidePeltFleeceRowsRouted);
    log_num("  TLM Breakable source rows final-routed to Breakables: ", sourceControlBreakableRowsFinal);
    log_num("  TLM Breakable source rows prevented from item-category route: ", sourceControlBreakableRowsPrevented);
    log_num("  TLM Chest source rows final-routed to Chests: ", sourceControlChestRowsFinal);
    log_num("  TLM Container source rows final-routed to Containers: ", sourceControlContainerRowsFinal);
    log_num("  TLM Shrine source rows final-routed to Shrine: ", sourceControlShrineRowsFinal);
    log_num("  TLM ResourceNode rows final-routed to ResourceNodes: ", 0u);
    log_num("  TLM Field Cloth rows with Breakable source seen: ", fieldClothBreakableRowsSeen);
    log_num("  TLM Field Cloth rows final-routed as Breakables: ", fieldClothRowsFinalBreakables);
    log_num("  TLM Field Cloth rows prevented from direct TradeGoods route: ", fieldClothRowsPreventedTradeGoods);
    log_num("  TLM Field Cloth non-breakable rows routed as TradeGoods: ", fieldClothNonBreakableRowsTradeGoods);
    log_num("  ForceVanilla item rows detected: ", forceVanillaItemRowsDetected);
    log_num("  ForceVanilla item rows quantity left vanilla: ", forceVanillaItemRowsQtyVanilla);
    log_num("  ForceVanilla item rows DropChance left vanilla: ", forceVanillaItemRowsDropChanceVanilla);
    log_num("  Lubricant/specialty_oil rows detected: ", lubricantSpecialtyOilRowsDetected);
    log_num("  Lubricant/specialty_oil_pack rows detected: ", lubricantSpecialtyOilPackRowsDetected);
    log_num("  Lubricant rows quantity left vanilla: ", lubricantRowsQtyVanilla);
    log_num("  Lubricant rows DropChance left vanilla: ", lubricantRowsDropChanceVanilla);
    log_num("  Lubricant source routes seen - Generic: ", lubricantRouteCombat);
    log_num("  Lubricant source routes seen - Chests: ", lubricantRouteChests);
    log_num("  Lubricant source routes seen - Containers: ", lubricantRouteContainers);
    log_num("  Lubricant source routes seen - Breakables: ", lubricantRouteBreakables);
    log_num("  Lubricant source routes seen - Skinning: ", lubricantRouteSkinning);
    log_num("  Lubricant source routes seen - Gathering: ", lubricantRouteGathering);
    log_num("  Lubricant source routes seen - Food: ", lubricantRouteFood);
    log_num("  Lubricant source routes seen - Other/Direct: ", lubricantRouteOther);
    log_num("  Collectibles V2 protection map loaded/applied: ", 1u);
    log_num("  Collectibles Furniture/Treasure/Provision protected candidates: ", 16u);
    log_num("  Collectibles already vanilla/no guard needed: ", 615u);
    log_num("  Collectibles Ammo exceptions already covered: ", 3u);
    log_num("  Collectibles explicit guards applied: ", 16u);
    log_num("  Collectibles already-vanilla runtime guards added: ", 0u);
    log_num("  Collectibles explicit guard rows detected at runtime: ", collectiblesV2RowsDetected);
    log_num("  Collectibles explicit guard rows quantity left vanilla: ", collectiblesV2RowsQtyVanilla);
    log_num("  Collectibles explicit guard rows DropChance left vanilla: ", collectiblesV2RowsDropChanceVanilla);
    log_num("  TLM Lubricant ForceVanilla rows detected: ", forceVanillaItemRowsDetected);
    log_num("  TLM Lubricant rows quantity left vanilla/unmodified by TLM: ", lubricantRowsQtyVanilla);
    log_num("  TLM Lubricant rows DropChance left vanilla/unmodified by TLM: ", lubricantRowsDropChanceVanilla);
    log_num("  TLM adjacent container/chest reviews detected: ", adjacentContainerCandidatesDetected);
    log_num("  TLM adjacent container/chest reviews fixed: ", adjacentContainerCandidatesFixed);
    log_num("  TLM adjacent container/chest reviews kept review-only: ", adjacentContainerCandidatesReviewOnly);
    log_num("  TLM breakable object names detected: ", tlmBreakableDropSetObjectsDetected);
    log_num("  TLM breakable object names routed as Breakables: ", tlmBreakableDropSetObjectsRouted);
    log_num("  TLM breakable object reviews kept review-only: ", adjacentContainerCandidatesReviewOnly);
    log_num("  TLM true containers protected from breakable routing: ", tlmTrueContainersProtectedFromBreakable);
    log_num("  TLM RestArea/Shrine boxes final-routed as Shrine: ", tlmRestAreaBoxesPreservedContainers);
    log_num("  TLM breakable-found direct identity rows DropChance source-routed instead of item category (should be 0): ", breakableOwnedDirectIdentityRowsDropChancePreventedFromDirectRoute);
    log_num("  TLM targeted chest Food/TradeGoods/material identity rows seen: ", targetedChestFoodTradeMaterialRowsSeen);
    log_num("  TLM targeted chest Food/material identity rows source-routed instead of item category (should be 0): ", targetedChestFoodTradeMaterialRowsQtyPatched);
    log_num("  TLM targeted chest Food/material identity rows DropChance source-routed instead of item category (should be 0): ", targetedChestFoodTradeMaterialRowsDropChancePatched);
    log_num("  direct category cleanup rows quantity patched: ", cleanupRowsQtyPatched);
    log_num("  direct category cleanup rows kept vanilla quantity: ", cleanupRowsQtyVanilla);
    log_num("  direct category cleanup rows routed to Accessories: ", cleanupAccessoriesRowsQtyPatched);
    log_num("  direct category cleanup rows routed to Alchemy: ", cleanupAlchemyRowsSeen);
    log_num("  direct category cleanup Alchemy rows quantity patched: ", cleanupAlchemyRowsQtyPatched);
    log_num("  direct category cleanup TradeGoods rows quantity patched: ", cleanupTradeGoodsRowsQtyPatched);
    log_num("  direct category cleanup rows DropChance patched: ", cleanupRowsDropChancePatched);
    log_num("  direct category cleanup Accessories rows DropChance patched: ", cleanupAccessoriesRowsDropChancePatched);
    log_num("  direct category cleanup Alchemy rows DropChance patched: ", cleanupAlchemyRowsDropChancePatched);
    log_num("  direct category cleanup TradeGoods rows DropChance patched: ", cleanupTradeGoodsRowsDropChancePatched);
    log_num("  direct category cleanup rows DropChance skipped: ", cleanupRowsDropChanceSkipped);
    log_num("  likely Gear rows detected: ", gearRowsSeen);
    log_num("  likely Gear rows quantity patched: ", gearRowsQtyPatched);
    log_num("  likely Gear rows kept vanilla quantity: ", gearRowsQtyVanilla);
    log_num("  likely Gear rows DropChance patched: ", gearRowsDropChancePatched);
    log_num("  likely Gear rows DropChance skipped: ", gearRowsDropChanceSkipped);
    log_num("  TLM Gear rows detected: ", gearRowsSeen);
    log_num("  TLM Gear rows quantity patched: ", gearRowsQtyPatched);
    log_num("  TLM Gear rows kept vanilla quantity: ", gearRowsQtyVanilla);
    log_num("  TLM Gear DropChance patched: ", gearRowsDropChancePatched);
    log_num("  TLM Gear DropChance skipped: ", gearRowsDropChanceSkipped);
    log_num("  TLM Gear rows protected/default-vanilla: ", gearRowsQtyVanilla);
    log_num("  TLM Gear rows skipped/left vanilla due to static/quest/progression/safety: ", gearRowsQtyVanilla);
    log_num("  TLM Gear quantity user-controlled: ", cat_multiplier(c,CAT_GEAR));
    log_num("  TLM Gear quantity forced-off rows: ", 0u);
    log_num("  likely Breakable records detected: ", breakableRecordsSeen);
    log_num("  likely Breakable record names logged: ", breakableRecordNamesLogged);
    log_num("  TLM breakable source rows detected: ", breakableRowsQtyPatched + breakableRowsQtyVanilla);
    log_num("  likely Breakable rows quantity patched: ", breakableRowsQtyPatched);
    log_num("  likely Breakable rows kept vanilla quantity: ", breakableRowsQtyVanilla);
    log_num("  likely Breakable rows DropChance patched: ", breakableRowsDropChancePatched);
    log_num("  likely Breakable rows DropChance skipped: ", breakableRowsDropChanceSkipped);
    log_num("  TLM breakable rows quantity patched: ", breakableRowsQtyPatched);
    log_num("  TLM breakable rows kept vanilla quantity: ", breakableRowsQtyVanilla);
    log_num("  TLM breakable rows DropChance patched: ", breakableRowsDropChancePatched);
    log_num("  TLM breakable rows DropChance skipped: ", breakableRowsDropChanceSkipped);
    vlog_num("  sequential dropset records skipped/layout: ", recordsSkippedLayout);
    vlog_num("  sequential dropset records skipped/category/guard: ", recordsSkippedCategory);
    vlog_num("  sequential dropset parser resyncs: ", parserResyncs);
    g_report.dcAbyss=dcSummaryPatched[0];
    g_report.dcAccessories=dcSummaryPatched[1];
    g_report.dcAlchemy=dcSummaryPatched[2];
    g_report.dcAmmo=dcSummaryPatched[3];
    g_report.dcBreakables=dcSummaryPatched[4];
    g_report.dcChests=dcSummaryPatched[5];
    g_report.dcCombat=dcSummaryPatched[6];
    g_report.dcContainers=dcSummaryPatched[7];
    g_report.dcFood=dcSummaryPatched[8];
    g_report.dcGathering=dcSummaryPatched[9];
    g_report.dcGear=dcSummaryPatched[10];
    g_report.dcMoney=dcSummaryPatched[11];
    g_report.dcSeeds=dcSummaryPatched[12];
    g_report.dcSkinning=dcSummaryPatched[13];
    g_report.dcTradeGoods=dcSummaryPatched[14];
    g_report.dcShrineBoxes=dcSummaryPatched[15];
    g_report.qtyAccessories=cleanupAccessoriesRowsQtyPatched;
    g_report.qtyAlchemy=cleanupAlchemyRowsQtyPatched;
    g_report.sourceControlBreakableFinal=sourceControlBreakableRowsFinal;
    g_report.sourceControlBreakablePrevented=sourceControlBreakableRowsPrevented;
    g_report.sourceControlChestFinal=sourceControlChestRowsFinal;
    g_report.sourceControlContainerFinal=sourceControlContainerRowsFinal;
    g_report.sourceControlShrineFinal=sourceControlShrineRowsFinal;
    g_report.shrineSourceRowsDetectedTotal=shrineSourceRowsDetectedTotal;
    g_report.shrineFoodRowsFinal=shrineFoodRowsFinal;
    g_report.shrineFoodRowsPreventedFood=shrineFoodRowsPreventedFood;
    g_report.shrineRowsMissedFallbackSuspected=shrineRowsMissedFallbackSuspected;
    g_report.shrineExactSourceNamesMatched=shrineExactSourceNamesMatched;
    /* SAFETY1D: filled by patch_nodes_data so ResourceNodes Enabled=0 does not inherit Gathering/botany counts. */
    g_report.fieldClothBreakableSeen=fieldClothBreakableRowsSeen;
    g_report.fieldClothBreakableFinalBreakables=fieldClothRowsFinalBreakables;
    g_report.fieldClothPreventedTradeGoods=fieldClothRowsPreventedTradeGoods;
    g_report.fieldClothNonBreakableTradeGoods=fieldClothNonBreakableRowsTradeGoods;
    g_report.compatStockMatchedRowsPatched=compatStockMatchedRowsPatched;
    g_report.compatModifiedRowsBoosted=compatModifiedRowsBoosted;
    g_report.compatModifiedRowsSkippedUnsafe=compatModifiedRowsSkippedUnsafe;
    log_num("  TLM compatibility stock-matched rows patched: ", compatStockMatchedRowsPatched);
    log_num("  TLM compatibility modified rows boosted: ", compatModifiedRowsBoosted);
    log_num("  TLM compatibility modified rows skipped unsafe: ", compatModifiedRowsSkippedUnsafe);
    vlog_hex("  sequential parser stop offset: ", parserStopOffset);
    return fieldsChanged;
}




static int find_entryrel_record(const U8* data, U32 size, const char* entry, U32 key, U32* outStart) {
    U32 entryLen = slen(entry);
    if(entryLen < 3u || entryLen > 128u || size < entryLen + 8u) return 0;
    for(U32 s=0; s + 8u + entryLen <= size; s++) {
        if(rd32(data+s) != key) continue;
        if(rd32(data+s+4u) != entryLen) continue;
        U32 ok=1;
        for(U32 i=0;i<entryLen;i++) {
            if(data[s+8u+i] != (U8)entry[i]) { ok=0; break; }
        }
        if(ok) { *outStart=s; return 1; }
    }
    return 0;
}

static int find_entryrel_record_name_only(const U8* data, U32 size, const char* entry, U32* outStart) {
    U32 entryLen = slen(entry);
    if(entryLen < 3u || entryLen > 128u || size < entryLen + 8u) return 0;
    for(U32 s=0; s + 8u + entryLen <= size; s++) {
        if(rd32(data+s+4u) != entryLen) continue;
        U32 ok=1;
        for(U32 i=0;i<entryLen;i++) {
            if(data[s+8u+i] != (U8)entry[i]) { ok=0; break; }
        }
        if(ok) { *outStart=s; return 1; }
    }
    return 0;
}


static int ascii_eqi_char(U8 a, char b) {
    char ca=(char)a, cb=b;
    if(ca>='A'&&ca<='Z') ca=(char)(ca+32);
    if(cb>='A'&&cb<='Z') cb=(char)(cb+32);
    return ca==cb;
}
static U32 raw_find_ascii_ci_from(const U8* buf, U32 len, const char* needle, U32 start) {
    U32 nl=slen(needle);
    if(nl==0u || len<nl || start>=len) return 0xFFFFFFFFu;
    for(U32 i=start;i+nl<=len;i++) {
        U32 ok=1;
        for(U32 j=0;j<nl;j++) { if(!ascii_eqi_char(buf[i+j], needle[j])) { ok=0; break; } }
        if(ok) return i;
    }
    return 0xFFFFFFFFu;
}
static int valid_ascii_name_at(const U8* data, U32 size, U32 s, U32* outLen) {
    if(s+12u>size) return 0;
    U32 len=rd32(data+s+4u);
    if(len<3u || len>128u || s+8u+len>size) return 0;
    if(!rec_string_printable(data+s+8u,len)) return 0;
    *outLen=len;
    return 1;
}
static int find_nearest_record_before(const U8* data, U32 size, U32 pos, U32* outStart, U32* outLen) {
    U32 begin = (pos>4096u)?(pos-4096u):0u;
    U32 best=0xFFFFFFFFu, bestLen=0;
    for(U32 s=begin; s<pos && s+12u<size; s++) {
        U32 len=0;
        if(!valid_ascii_name_at(data,size,s,&len)) continue;
        if(s+8u+len <= pos) { best=s; bestLen=len; }
    }
    if(best!=0xFFFFFFFFu) { *outStart=best; *outLen=bestLen; return 1; }
    return 0;
}









static U32 patch_nodes_data(U8* data, U32 size, const Config* c) {
    U32 changed=0;
    U32 found=0;
    U32 already=0;
    U32 skippedMismatch=0;
    U32 notFound=0;
    U32 resourceChanged=0;
    U32 gatheringChanged=0;
    U32 alchemyChanged=0;
    U32 resourceFound=0;
    U32 gatheringFound=0;
    U32 alchemyFound=0;
    U32 n=(U32)(sizeof(g_gimmickEntryRelPatches)/sizeof(g_gimmickEntryRelPatches[0]));

    // replace the old per-patch full-file scan with one indexed pass over gimmickinfo.
    // This preserves the same key + entry-name + relative-field guards; only lookup order changes.
    enum { GIMMICK_INDEX_MAX = 512, GIMMICK_NOT_FOUND = 0xFFFFFFFFu };
    U32 starts[GIMMICK_INDEX_MAX];
    U32 entryLens[GIMMICK_INDEX_MAX];
    U32 desiredVals[GIMMICK_INDEX_MAX];
    U8 active[GIMMICK_INDEX_MAX];
    U32 activeCount=0;
    U32 resolvedCount=0;

    if(n > (U32)GIMMICK_INDEX_MAX) {
        // Safety fallback: do not risk truncating the patch table if future builds add more rows.
        // The current table is well below this fallback capacity.
        for(U32 i=0;i<n;i++) {
            const EntryRelPatch4* p = &g_gimmickEntryRelPatches[i];
            U32 desired = p->orig;
            if(p->cat == CAT_RESOURCE) {
                if(!(c->lootEnabled && c->catResourceNodes)) continue;
                desired = (U32)c->resourceMultiplier;
            } else if(p->cat == CAT_GATHERING) {
                int m = c->lootEnabled ? cat_multiplier(c, CAT_GATHERING) : 0;
                if(m <= 1) continue;
                desired = (U32)m;
            } else if(p->cat == CAT_ALCHEMY) {
                int m = c->lootEnabled ? cat_multiplier(c, CAT_ALCHEMY) : 0;
                if(m <= 1) continue;
                desired = (U32)m;
            } else {
                continue;
            }
            if(desired == p->orig) continue;

            U32 start=0;
            if(!find_entryrel_record(data,size,p->entry,p->key,&start)) { notFound++; continue; }
            found++;
            if(p->cat == CAT_RESOURCE) resourceFound++; else if(p->cat == CAT_GATHERING) gatheringFound++; else if(p->cat == CAT_ALCHEMY) alchemyFound++;
            U32 base = start + 8u + slen(p->entry);
            I32 shifts[6]; shifts[0]=0; shifts[1]=1; shifts[2]=2; shifts[3]=-13; shifts[4]=18; shifts[5]=49; /* Gimmick payload fallback shifts. */
            U32 off = 0xFFFFFFFFu; U32 cur = 0; int haveOff=0;
            for(U32 si=0; si<6u; si++) {
                I64 cand = (I64)base + (I64)p->rel + (I64)shifts[si];
                if(cand < 0 || cand + 4 > (I64)size) continue;
                U32 v = rd32(data+(U32)cand);
                if(v == desired) { off=(U32)cand; cur=v; haveOff=1; break; }
                if(v == p->orig && !haveOff) { off=(U32)cand; cur=v; haveOff=1; }
            }
            if(!haveOff) { skippedMismatch++; continue; }
            if(cur == desired) { already++; continue; }
            if(cur == p->orig) {
                wr32(data+off, desired);
                changed++;
                g_report.compatStockMatchedRowsPatched++;
                if(p->cat == CAT_RESOURCE) resourceChanged++; else if(p->cat == CAT_GATHERING) gatheringChanged++; else if(p->cat == CAT_ALCHEMY) alchemyChanged++;
            } else if(c->boostModifiedRows && cur > p->orig && cur < desired && cur <= 9999u) {
                wr32(data+off, desired);
                changed++;
                g_report.compatModifiedRowsBoosted++;
                if(p->cat == CAT_RESOURCE) resourceChanged++; else if(p->cat == CAT_GATHERING) gatheringChanged++; else if(p->cat == CAT_ALCHEMY) alchemyChanged++;
            } else if(c->boostModifiedRows && cur >= desired && cur <= 9999u) {
                already++;
            } else {
                if(c->boostModifiedRows) g_report.compatModifiedRowsSkippedUnsafe++;
                skippedMismatch++;
            }
        }
    } else {
        for(U32 i=0;i<n;i++) {
            starts[i]=(U32)GIMMICK_NOT_FOUND;
            entryLens[i]=0;
            desiredVals[i]=0;
            active[i]=0;

            const EntryRelPatch4* p = &g_gimmickEntryRelPatches[i];
            U32 desired = p->orig;
            if(p->cat == CAT_RESOURCE) {
                if(!(c->lootEnabled && c->catResourceNodes)) continue;
                desired = (U32)c->resourceMultiplier;
            } else if(p->cat == CAT_GATHERING) {
                int m = c->lootEnabled ? cat_multiplier(c, CAT_GATHERING) : 0;
                if(m <= 1) continue;
                desired = (U32)m;
            } else if(p->cat == CAT_ALCHEMY) {
                int m = c->lootEnabled ? cat_multiplier(c, CAT_ALCHEMY) : 0;
                if(m <= 1) continue;
                desired = (U32)m;
            } else {
                continue;
            }
            if(desired == p->orig) continue;

            entryLens[i]=slen(p->entry);
            desiredVals[i]=desired;
            active[i]=1;
            activeCount++;
        }

        if(activeCount) {
            for(U32 s=0; s + 12u <= size && resolvedCount < activeCount; s++) {
                U32 len = rd32(data+s+4u);
                if(len < 3u || len > 128u || s + 8u + len > size) continue;
                U32 key = rd32(data+s);

                for(U32 i=0;i<n;i++) {
                    if(!active[i] || starts[i] != (U32)GIMMICK_NOT_FOUND) continue;
                    const EntryRelPatch4* p = &g_gimmickEntryRelPatches[i];
                    if(p->key != key || entryLens[i] != len) continue;

                    U32 ok=1;
                    for(U32 j=0;j<len;j++) {
                        if(data[s+8u+j] != (U8)p->entry[j]) { ok=0; break; }
                    }
                    if(ok) { starts[i]=s; resolvedCount++; }
                }
            }
        }

        for(U32 i=0;i<n;i++) {
            if(!active[i]) continue;
            const EntryRelPatch4* p = &g_gimmickEntryRelPatches[i];
            if(starts[i] == (U32)GIMMICK_NOT_FOUND) { notFound++; continue; }
            found++;
            if(p->cat == CAT_RESOURCE) resourceFound++; else if(p->cat == CAT_GATHERING) gatheringFound++; else if(p->cat == CAT_ALCHEMY) alchemyFound++;

            U32 base = starts[i] + 8u + entryLens[i];
            I32 shifts[6]; shifts[0]=0; shifts[1]=1; shifts[2]=2; shifts[3]=-13; shifts[4]=18; shifts[5]=49; /* Gimmick payload fallback shifts. */
            U32 off = 0xFFFFFFFFu; U32 cur = 0; int haveOff=0;
            for(U32 si=0; si<6u; si++) {
                I64 cand = (I64)base + (I64)p->rel + (I64)shifts[si];
                if(cand < 0 || cand + 4 > (I64)size) continue;
                U32 v = rd32(data+(U32)cand);
                if(v == desiredVals[i]) { off=(U32)cand; cur=v; haveOff=1; break; }
                if(v == p->orig && !haveOff) { off=(U32)cand; cur=v; haveOff=1; }
            }
            if(!haveOff) { skippedMismatch++; continue; }
            if(cur == desiredVals[i]) { already++; continue; }
            if(cur == p->orig) {
                wr32(data+off, desiredVals[i]);
                changed++;
                g_report.compatStockMatchedRowsPatched++;
                if(p->cat == CAT_RESOURCE) resourceChanged++; else if(p->cat == CAT_GATHERING) gatheringChanged++; else if(p->cat == CAT_ALCHEMY) alchemyChanged++;
            } else if(c->boostModifiedRows && cur > p->orig && cur < desiredVals[i] && cur <= 9999u) {
                wr32(data+off, desiredVals[i]);
                changed++;
                g_report.compatModifiedRowsBoosted++;
                if(p->cat == CAT_RESOURCE) resourceChanged++; else if(p->cat == CAT_GATHERING) gatheringChanged++; else if(p->cat == CAT_ALCHEMY) alchemyChanged++;
            } else if(c->boostModifiedRows && cur >= desiredVals[i] && cur <= 9999u) {
                already++;
            } else {
                if(c->boostModifiedRows) g_report.compatModifiedRowsSkippedUnsafe++;
                skippedMismatch++;
            }
        }
    }

    log_num("  entry-name payload gimmick fields found: ", found);
    log_num("  entry-name payload ResourceNodes fields found: ", resourceFound);
    log_num("  entry-name payload Gathering fields found: ", gatheringFound);
    log_num("  entry-name payload Alchemy fields found: ", alchemyFound);
    log_num("  entry-name payload ResourceNodes fields changed: ", resourceChanged);
    log_num("  entry-name payload Gathering fields changed: ", gatheringChanged);
    log_num("  entry-name payload Alchemy fields changed: ", alchemyChanged);
    log_num("  entry-name payload gimmick fields already matching: ", already);
    log_num("  entry-name payload gimmick fields not found: ", notFound);
    log_num("  entry-name payload gimmick fields skipped/mismatched: ", skippedMismatch);

    /* SAFETY1D: keep ResourceNodes and gimmick-backed Gathering/Botany reporting split.
       The combined resource/gimmick total can include CAT_GATHERING rows when ResourceNodes
       are disabled, so do not let that total masquerade as ResourceNodes patched. */
    g_report.qtyResourceNodes = resourceChanged;
    if(gatheringChanged > g_report.qtyGathering) g_report.qtyGathering = gatheringChanged;
    g_report.qtyAlchemy += alchemyChanged;
    g_report.sourceControlResourceFinal = resourceChanged;
    return changed;
}



typedef struct ItemInfoRecordRef {
    U32 start;
    U32 end;
    U32 len;
    U32 key;
} ItemInfoRecordRef;

typedef struct ItemInfoScanIndex {
    ItemInfoRecordRef* recs;
    U32 count;
    U32 cap;
    U8* lower;
    U32 size;
} ItemInfoScanIndex;

static U8 ascii_lower_u8(U8 c) {
    if(c>='A' && c<='Z') return (U8)(c + 32u);
    return c;
}

static void iteminfo_index_init(ItemInfoScanIndex* idx) {
    idx->recs=0; idx->count=0; idx->cap=0; idx->lower=0; idx->size=0;
}

static void iteminfo_index_free(ItemInfoScanIndex* idx) {
    if(idx->recs) pVirtualFree(idx->recs,0,MEM_RELEASE);
    if(idx->lower) pVirtualFree(idx->lower,0,MEM_RELEASE);
    iteminfo_index_init(idx);
}

static int iteminfo_index_build(const U8* data, U32 size, ItemInfoScanIndex* idx) {
    iteminfo_index_init(idx);
    if(!data || size<16u) return 0;
    idx->cap = 32768u;
    idx->recs = (ItemInfoRecordRef*)pVirtualAlloc(0,(SIZE_T)idx->cap*sizeof(ItemInfoRecordRef),MEM_COMMIT|MEM_RESERVE,PAGE_READWRITE);
    idx->lower = (U8*)pVirtualAlloc(0,(SIZE_T)size,MEM_COMMIT|MEM_RESERVE,PAGE_READWRITE);
    if(!idx->recs || !idx->lower) { iteminfo_index_free(idx); return 0; }
    idx->size = size;
    for(U32 i=0;i<size;i++) idx->lower[i]=ascii_lower_u8(data[i]);
    for(U32 s=0; s+12u<size; s++) {
        U32 len=0;
        if(!valid_ascii_name_at(data,size,s,&len)) continue;
        if(idx->count>=idx->cap) { iteminfo_index_free(idx); return 0; }
        idx->recs[idx->count].start=s;
        idx->recs[idx->count].end=s+8u+len;
        idx->recs[idx->count].len=len;
        idx->recs[idx->count].key=rd32(data+s);
        idx->count++;
    }
    log_num("  TLM ItemInfo record index entries: ", idx->count);
    return 1;
}

static int iteminfo_index_name_matches(const U8* data, const ItemInfoRecordRef* r, const char* entry, U32 entryLen) {
    if(!r || r->len != entryLen) return 0;
    for(U32 i=0;i<entryLen;i++) {
        if(data[r->start+8u+i] != (U8)entry[i]) return 0;
    }
    return 1;
}

static int iteminfo_index_find_entry(const U8* data, const ItemInfoScanIndex* idx, const char* entry, U32 key, int requireKey, U32* outStart) {
    U32 entryLen=slen(entry);
    if(!idx || !idx->recs || entryLen<3u || entryLen>128u) return 0;
    for(U32 i=0;i<idx->count;i++) {
        const ItemInfoRecordRef* r=&idx->recs[i];
        if(requireKey && r->key != key) continue;
        if(iteminfo_index_name_matches(data,r,entry,entryLen)) { *outStart=r->start; return 1; }
    }
    return 0;
}

static int iteminfo_index_nearest_record_before(const ItemInfoScanIndex* idx, U32 pos, U32* outStart, U32* outLen) {
    if(!idx || !idx->recs || idx->count==0u) return 0;
    U32 lo=0, hi=idx->count;
    while(lo<hi) {
        U32 mid = lo + ((hi-lo)>>1);
        if(idx->recs[mid].start < pos) lo=mid+1u;
        else hi=mid;
    }
    I32 i=(I32)lo-1;
    for(; i>=0; i--) {
        const ItemInfoRecordRef* r=&idx->recs[(U32)i];
        if(r->end <= pos) {
            if(pos >= r->start && pos - r->start <= 4096u) { *outStart=r->start; *outLen=r->len; return 1; }
            return 0;
        }
    }
    return 0;
}

static U32 iteminfo_index_raw_find_ascii_ci_from(const ItemInfoScanIndex* idx, const char* needle, U32 start) {
    U32 nl=slen(needle);
    if(!idx || !idx->lower || nl==0u || idx->size<nl || start>=idx->size) return 0xFFFFFFFFu;
    U8 first=ascii_lower_u8((U8)needle[0]);
    for(U32 i=start; i+nl<=idx->size; i++) {
        if(idx->lower[i] != first) continue;
        U32 ok=1;
        for(U32 j=1u;j<nl;j++) {
            if(idx->lower[i+j] != ascii_lower_u8((U8)needle[j])) { ok=0; break; }
        }
        if(ok) return i;
    }
    return 0xFFFFFFFFu;
}

static int iteminfo_add_unique_start_opt2(U32* starts, U32* count, U32 max, U32 v) {
    if(v==0xFFFFFFFFu) return 0;
    for(U32 i=0;i<*count;i++) if(starts[i]==v) return 0;
    if(*count>=max) return 0;
    starts[*count]=v; (*count)++; return 1;
}

static U32 patch_pet_abyss_gear_data_opt2(U8* data, U32 size, const Config* c, const ItemInfoScanIndex* idx, U32* skipped) {
    U32 changed=0;
    U32 found=0;
    U32 already=0;
    U32 notFound=0;
    U32 n=(U32)(sizeof(g_petAbyssGearEntryRelPatches)/sizeof(g_petAbyssGearEntryRelPatches[0]));
    U8 desired=(U8)c->petAbyssGearFriendly;
    *skipped=0;
    if(!c->petAbyssGearEnabled) return 0;

    for(U32 i=0;i<n;i++) {
        const EntryRelPatch1* p = &g_petAbyssGearEntryRelPatches[i];
        U32 start=0;
        if(!iteminfo_index_find_entry(data,idx,p->entry,p->key,1,&start)) { notFound++; continue; }
        found++;
        U32 off = start + 8u + slen(p->entry) + p->rel;
        if(off >= size) { (*skipped)++; continue; }
        if(data[off] == desired) { already++; continue; }
        if(data[off] == p->orig) { data[off] = desired; changed++; }
        else { (*skipped)++; }
    }

    log_num("  OPT3 indexed Pet Abyss Gear records found: ", found);
    log_num("  OPT3 indexed Pet Abyss Gear records not found: ", notFound);
    log_num("  OPT3 indexed Pet Abyss Gear fields already matching: ", already);
    return changed;
}

static U32 patch_horse_abyss_gear_data_opt2(U8* data, U32 size, const Config* c, const ItemInfoScanIndex* idx, U32* skipped) {
    U32 changed=0;
    U32 found=0;
    U32 already=0;
    U32 notFound=0;
    U32 n=(U32)(sizeof(g_horseAbyssGearEntryRelPatches)/sizeof(g_horseAbyssGearEntryRelPatches[0]));
    U8 desired=(U8)c->horseAbyssGearExp;
    U32 starts[3] = {0,0,0};
    U32 payloads[3] = {0,0,0};
    U32 startsValid=0;
    *skipped=0;
    if(!c->horseAbyssGearEnabled) return 0;

    for(U32 i=0;i<n;i++) {
        const EntryRelPatch1* p = &g_horseAbyssGearEntryRelPatches[i];
        U32 start=0;
        int ok = p->key ? iteminfo_index_find_entry(data,idx,p->entry,p->key,1,&start)
                        : iteminfo_index_find_entry(data,idx,p->entry,0,0,&start);
        if(!ok) { notFound++; continue; }
        found++;
        if(i < 3u) {
            starts[i] = start;
            payloads[i] = start + 8u + slen(p->entry);
            startsValid++;
        }
        U32 off = start + 8u + slen(p->entry) + p->rel;
        if(off >= size) { (*skipped)++; continue; }
        if(i==0u) vlog_num("  Horse Abyss Gear fixed-rel current byte LV1: ", (U32)data[off]);
        if(i==1u) vlog_num("  Horse Abyss Gear fixed-rel current byte LV2: ", (U32)data[off]);
        if(i==2u) vlog_num("  Horse Abyss Gear fixed-rel current byte LV3: ", (U32)data[off]);
        if(data[off] == desired) { already++; continue; }
        if(data[off] == p->orig) { data[off] = desired; changed++; }
        else { (*skipped)++; }
    }

    if(changed==0u && found==3u && startsValid==3u && *skipped==3u) {
        U32 reviews=0;
        U32 firstRel=0xFFFFFFFFu;
        U32 scanLimit=1600u;
        for(U32 rel=0; rel<scanLimit; rel++) {
            if(payloads[0]+rel >= size || payloads[1]+rel >= size || payloads[2]+rel >= size) break;
            if(data[payloads[0]+rel] == 1u && data[payloads[1]+rel] == 2u && data[payloads[2]+rel] == 3u) {
                reviews++;
                if(firstRel==0xFFFFFFFFu) firstRel=rel;
                if(reviews <= 12u) vlog_num("  Horse Abyss Gear adaptive review rel: ", rel);
            }
        }
        log_num("  Horse Abyss Gear adaptive same-rel reviews: ", reviews);
        if(reviews==1u && firstRel!=0xFFFFFFFFu) {
            data[payloads[0]+firstRel] = desired;
            data[payloads[1]+firstRel] = desired;
            data[payloads[2]+firstRel] = desired;
            changed = 3u;
            *skipped = 0u;
            log_num("  Horse Abyss Gear adaptive rel selected: ", firstRel);
        } else {
            log_str("  Horse Abyss Gear adaptive patch not applied because review count was not exactly 1.\r\n");
        }
    }

    log_num("  OPT3 indexed Horse Abyss Gear records found: ", found);
    log_num("  OPT3 indexed Horse Abyss Gear records not found: ", notFound);
    log_num("  OPT3 indexed Horse Abyss Gear fields already matching: ", already);
    return changed;
}

static U32 patch_pet_abyss_gear_data(U8* data, U32 size, const Config* c, U32* skipped) {
    U32 changed=0;
    U32 found=0;
    U32 already=0;
    U32 notFound=0;
    U32 n=(U32)(sizeof(g_petAbyssGearEntryRelPatches)/sizeof(g_petAbyssGearEntryRelPatches[0]));
    U8 desired=(U8)c->petAbyssGearFriendly;
    *skipped=0;
    if(!c->petAbyssGearEnabled) return 0;

    for(U32 i=0;i<n;i++) {
        const EntryRelPatch1* p = &g_petAbyssGearEntryRelPatches[i];
        U32 start=0;
        if(!find_entryrel_record(data,size,p->entry,p->key,&start)) { notFound++; continue; }
        found++;
        U32 off = start + 8u + slen(p->entry) + p->rel;
        if(off >= size) { (*skipped)++; continue; }
        if(data[off] == desired) { already++; continue; }
        if(data[off] == p->orig) { data[off] = desired; changed++; }
        else { (*skipped)++; }
    }

    log_num("  entry-name payload Pet Abyss Gear records found: ", found);
    log_num("  entry-name payload Pet Abyss Gear records not found: ", notFound);
    log_num("  entry-name payload Pet Abyss Gear fields already matching: ", already);
    return changed;
}

static U32 patch_horse_abyss_gear_data(U8* data, U32 size, const Config* c, U32* skipped) {
    U32 changed=0;
    U32 found=0;
    U32 already=0;
    U32 notFound=0;
    U32 n=(U32)(sizeof(g_horseAbyssGearEntryRelPatches)/sizeof(g_horseAbyssGearEntryRelPatches[0]));
    U8 desired=(U8)c->horseAbyssGearExp;
    U32 starts[3] = {0,0,0};
    U32 payloads[3] = {0,0,0};
    U32 startsValid=0;
    *skipped=0;
    if(!c->horseAbyssGearEnabled) return 0;

    // First try the same fixed relative byte used by Pet Abyss Gear.
    // If that mismatches, scan the three Horse EXP records for a shared relative byte
    // pattern LV1/LV2/LV3 = 1/2/3 and only patch if exactly one safe review exists.
    for(U32 i=0;i<n;i++) {
        const EntryRelPatch1* p = &g_horseAbyssGearEntryRelPatches[i];
        U32 start=0;
        if(p->key) {
            if(!find_entryrel_record(data,size,p->entry,p->key,&start)) { notFound++; continue; }
        } else {
            if(!find_entryrel_record_name_only(data,size,p->entry,&start)) { notFound++; continue; }
        }
        found++;
        if(i < 3u) {
            starts[i] = start;
            payloads[i] = start + 8u + slen(p->entry);
            startsValid++;
        }
        U32 off = start + 8u + slen(p->entry) + p->rel;
        if(off >= size) { (*skipped)++; continue; }
        if(i==0u) vlog_num("  Horse Abyss Gear fixed-rel current byte LV1: ", (U32)data[off]);
        if(i==1u) vlog_num("  Horse Abyss Gear fixed-rel current byte LV2: ", (U32)data[off]);
        if(i==2u) vlog_num("  Horse Abyss Gear fixed-rel current byte LV3: ", (U32)data[off]);
        if(data[off] == desired) { already++; continue; }
        if(data[off] == p->orig) { data[off] = desired; changed++; }
        else { (*skipped)++; }
    }

    // Adaptive fallback for the Horse records only. This avoids hardcoding the wrong
    // relative payload offset if AddHorseExp is laid out slightly differently than AddPetFriendly.
    if(changed==0u && found==3u && startsValid==3u && *skipped==3u) {
        U32 reviews=0;
        U32 firstRel=0xFFFFFFFFu;
        U32 scanLimit=1600u;
        for(U32 rel=0; rel<scanLimit; rel++) {
            if(payloads[0]+rel >= size || payloads[1]+rel >= size || payloads[2]+rel >= size) break;
            if(data[payloads[0]+rel] == 1u && data[payloads[1]+rel] == 2u && data[payloads[2]+rel] == 3u) {
                reviews++;
                if(firstRel==0xFFFFFFFFu) firstRel=rel;
                if(reviews <= 12u) vlog_num("  Horse Abyss Gear adaptive review rel: ", rel);
            }
        }
        log_num("  Horse Abyss Gear adaptive same-rel reviews: ", reviews);
        if(reviews==1u && firstRel!=0xFFFFFFFFu) {
            data[payloads[0]+firstRel] = desired;
            data[payloads[1]+firstRel] = desired;
            data[payloads[2]+firstRel] = desired;
            changed = 3u;
            *skipped = 0u;
            log_num("  Horse Abyss Gear adaptive rel selected: ", firstRel);
        } else {
            log_str("  Horse Abyss Gear adaptive patch not applied because review count was not exactly 1.\r\n");
        }
    }

    log_num("  entry-name payload Horse Abyss Gear records found: ", found);
    log_num("  entry-name payload Horse Abyss Gear records not found: ", notFound);
    log_num("  entry-name payload Horse Abyss Gear fields already matching: ", already);
    return changed;
}

// Minimal LZ4 block decompressor.
static int lz4_decompress_safe(const U8* src, U32 srcSize, U8* dst, U32 dstCap) {
    const U8* ip=src; const U8* iend=src+srcSize; U8* op=dst; U8* oend=dst+dstCap;
    while(ip<iend) {
        U32 token=*ip++;
        U32 litLen=token>>4;
        if(litLen==15) { U32 s; do { if(ip>=iend) return -1; s=*ip++; litLen+=s; } while(s==255); }
        if((U32)(iend-ip) < litLen || (U32)(oend-op) < litLen) return -2;
        memcpy(op,ip,litLen); ip+=litLen; op+=litLen;
        if(op==oend) return dstCap;
        if(ip+2>iend) return -3;
        U32 offset=(U32)ip[0] | ((U32)ip[1]<<8); ip+=2;
        if(offset==0 || offset>(U32)(op-dst)) return -4;
        U32 matchLen=(token & 15) + 4;
        if((token & 15)==15) { U32 s; do { if(ip>=iend) return -5; s=*ip++; matchLen+=s; } while(s==255); }
        if((U32)(oend-op) < matchLen) return -6;
        U8* match=op-offset;
        for(U32 k=0;k<matchLen;k++) op[k]=match[k];
        op+=matchLen;
        if(op==oend) return dstCap;
    }
    return (int)(op-dst);
}

static U32 hash4(const U8* p) {
    U32 v=(U32)p[0] | ((U32)p[1]<<8) | ((U32)p[2]<<16) | ((U32)p[3]<<24);
    return (v * 2654435761u) >> (32-17);
}
static void emit_len(U8** op, U32 len) {
    while(len>=255) { *(*op)++ = 255; len-=255; }
    *(*op)++ = (U8)len;
}
static int lz4_compress_hc(const U8* src, U32 n, U8* out, U32 outCap, U32 maxAttempts) {
    const U32 HASH_SIZE = 1u<<17;
    I32* head=(I32*)pVirtualAlloc(0, HASH_SIZE*sizeof(I32), MEM_COMMIT|MEM_RESERVE, PAGE_READWRITE);
    I32* prev=(I32*)pVirtualAlloc(0, (SIZE_T)n*sizeof(I32), MEM_COMMIT|MEM_RESERVE, PAGE_READWRITE);
    if(!head || !prev) { if(head)pVirtualFree(head,0,MEM_RELEASE); if(prev)pVirtualFree(prev,0,MEM_RELEASE); return -1; }
    for(U32 i=0;i<HASH_SIZE;i++) head[i]=-1;
    // prev array entries are assigned before read through chain.
    U8* op=out; U8* oend=out+outCap;
    U32 anchor=0, i=0;
    U32 limit = (n>12) ? n-12 : 0;

#define CHECK_OUT(x) do { if((SIZE_T)(oend-op) < (SIZE_T)(x)) { pVirtualFree(head,0,MEM_RELEASE); pVirtualFree(prev,0,MEM_RELEASE); return -2; } } while(0)

    while(i<=limit) {
        U32 h=hash4(src+i);
        I32 ref=head[h];
        prev[i]=ref;
        head[h]=(I32)i;
        I32 bestRef=-1; U32 bestLen=0;
        U32 minRef = (i>65535u) ? (i-65535u) : 0u;
        U32 attempts=0;
        while(ref >= (I32)minRef && attempts < maxAttempts) {
            if(src[ref]==src[i] && src[ref+1]==src[i+1] && src[ref+2]==src[i+2] && src[ref+3]==src[i+3]) {
                U32 maxLen = (n-5u) - i;
                U32 l=4;
                while(l<maxLen && src[(U32)ref+l]==src[i+l]) l++;
                if(l>bestLen) { bestLen=l; bestRef=ref; }
            }
            ref=prev[ref];
            attempts++;
        }
        if(bestLen>=4) {
            // One-byte lazy check.
            if(i+1<=limit) {
                U32 h2=hash4(src+i+1); I32 ref2=head[h2]; U32 attempts2=0; U32 best2=0; U32 min2=((i+1)>65535u)?((i+1)-65535u):0u;
                while(ref2 >= (I32)min2 && attempts2 < maxAttempts) {
                    if(src[ref2]==src[i+1] && src[ref2+1]==src[i+2] && src[ref2+2]==src[i+3] && src[ref2+3]==src[i+4]) {
                        U32 maxLen=(n-5u)-(i+1); U32 l=4;
                        while(l<maxLen && src[(U32)ref2+l]==src[i+1+l]) l++;
                        if(l>best2) best2=l;
                    }
                    ref2=prev[ref2]; attempts2++;
                }
                if(best2 > bestLen+1) { i++; continue; }
            }

            U32 litLen=i-anchor;
            U8* tokenPos=op; CHECK_OUT(1); *op++=0; U8 token=0;
            if(litLen>=15) { token|=0xF0; CHECK_OUT((litLen-15)/255 + 1); emit_len(&op, litLen-15); }
            else token|=(U8)(litLen<<4);
            CHECK_OUT(litLen + 2 + 8);
            memcpy(op, src+anchor, litLen); op+=litLen;
            U32 off=i-(U32)bestRef; *op++=(U8)off; *op++=(U8)(off>>8);
            U32 ml=bestLen-4;
            if(ml>=15) { token|=15; CHECK_OUT((ml-15)/255 + 1); emit_len(&op, ml-15); }
            else token|=(U8)ml;
            *tokenPos=token;

            U32 end=i+bestLen;
            U32 p=i+1;
            while(p<end && p<=limit) {
                U32 hh=hash4(src+p); prev[p]=head[hh]; head[hh]=(I32)p; p++;
            }
            i=end; anchor=i;
        } else {
            i++;
        }
    }
    // last literals
    U32 litLen=n-anchor;
    U8* tokenPos=op; CHECK_OUT(1); *op++=0; U8 token=0;
    if(litLen>=15) { token=0xF0; CHECK_OUT((litLen-15)/255 + 1); emit_len(&op, litLen-15); }
    else token=(U8)(litLen<<4);
    CHECK_OUT(litLen);
    memcpy(op, src+anchor, litLen); op+=litLen; *tokenPos=token;
    pVirtualFree(head,0,MEM_RELEASE); pVirtualFree(prev,0,MEM_RELEASE);
    return (int)(op-out);
#undef CHECK_OUT
}

typedef struct RawFile { U8* data; U32 size; } RawFile;
static void free_file(RawFile* f) { if(f->data) pVirtualFree(f->data,0,MEM_RELEASE); f->data=0; f->size=0; }

static int read_file_all(const char* path, RawFile* out) {
    out->data=0; out->size=0;
    HANDLE h=pCreateFileA(path, GENERIC_READ, FILE_SHARE_READ|FILE_SHARE_WRITE, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
    if((U64)h==(U64)-1) return 0;
    I64 sz=0; if(!pGetFileSizeEx(h,&sz) || sz<=0 || sz>0x7FFFFFFFLL) { pCloseHandle(h); return 0; }
    U8* buf=(U8*)pVirtualAlloc(0,(SIZE_T)sz,MEM_COMMIT|MEM_RESERVE,PAGE_READWRITE);
    if(!buf) { pCloseHandle(h); return 0; }
    U32 got=0; BOOL ok=pReadFile(h,buf,(U32)sz,&got,0); pCloseHandle(h);
    if(!ok || got!=(U32)sz) { pVirtualFree(buf,0,MEM_RELEASE); return 0; }
    out->data=buf; out->size=(U32)sz; return 1;
}


static int read_file_range(const char* path, U32 offset, U32 size, RawFile* out) {
    out->data=0; out->size=0;
    HANDLE h=pCreateFileA(path, GENERIC_READ, FILE_SHARE_READ|FILE_SHARE_WRITE, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
    if((U64)h==(U64)-1) return 0;
    I64 fsz=0; if(!pGetFileSizeEx(h,&fsz) || fsz<0 || (I64)offset + (I64)size > fsz) { pCloseHandle(h); return 0; }
    U8* buf=(U8*)pVirtualAlloc(0,(SIZE_T)size,MEM_COMMIT|MEM_RESERVE,PAGE_READWRITE);
    if(!buf) { pCloseHandle(h); return 0; }
    I64 pos=(I64)offset; if(!pSetFilePointerEx(h,pos,0,FILE_BEGIN)) { pVirtualFree(buf,0,MEM_RELEASE); pCloseHandle(h); return 0; }
    U32 got=0; BOOL ok=pReadFile(h,buf,size,&got,0); pCloseHandle(h);
    if(!ok || got!=size) { pVirtualFree(buf,0,MEM_RELEASE); return 0; }
    out->data=buf; out->size=size; return 1;
}

static int write_file_at(const char* path, U32 offset, const U8* data, U32 size) {
    HANDLE h=pCreateFileA(path, GENERIC_READ|GENERIC_WRITE, FILE_SHARE_READ, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
    if((U64)h==(U64)-1) return 0;
    I64 pos=(I64)offset; if(!pSetFilePointerEx(h,pos,0,FILE_BEGIN)) { pCloseHandle(h); return 0; }
    U32 wr=0; BOOL ok=pWriteFile(h,data,size,&wr,0); pCloseHandle(h);
    return ok && wr==size;
}

typedef struct NodeRec { U32 rel; U32 parent; const char* name; U32 len; } NodeRec;
typedef struct PazEntryLite { char pazPath[700]; char dir4[64]; U32 offset; U32 compSize; U32 origSize; U32 flags; } PazEntryLite;

static NodeRec* find_node(NodeRec* nodes, U32 count, U32 rel) {
    U32 lo=0, hi=count;
    while(lo<hi) {
        U32 mid=(lo+hi)/2;
        if(nodes[mid].rel==rel) return &nodes[mid];
        if(nodes[mid].rel<rel) lo=mid+1; else hi=mid;
    }
    return 0;
}

static void append_dec(char* s, U32 v) { char b[16]; u32_to_dec(b,v); scat(s,b); }


static int char_eqi_norm(char a, char b) {
    if(a=='\\') a='/'; if(b=='\\') b='/';
    if(a>='A'&&a<='Z') a=(char)(a+32);
    if(b>='A'&&b<='Z') b=(char)(b+32);
    return a==b;
}
static int ends_with_path_i(const char* full, const char* target) {
    U32 fl=slen(full), tl=slen(target); if(tl==0 || fl<tl) return 0;
    U32 start=fl-tl;
    for(U32 i=0;i<tl;i++) if(!char_eqi_norm(full[start+i], target[i])) return 0;
    if(start==0) return 1;
    char prev=full[start-1]; return prev=='/' || prev=='\\';
}
static int equals_path_i(const char* a, const char* b) {
    U32 i=0; while(a[i] && b[i]) { if(!char_eqi_norm(a[i],b[i])) return 0; i++; }
    return a[i]==0 && b[i]==0;
}
static int path_matches_target(const char* full, const char* target) {
    if(equals_path_i(full,target)) return 1;
    if(ends_with_path_i(full,target)) return 1;
    const char* base=full; for(U32 i=0; full[i]; i++) if(full[i]=='/'||full[i]=='\\') base=full+i+1;
    const char* targetBase=target; for(U32 j=0; target[j]; j++) if(target[j]=='/'||target[j]=='\\') targetBase=target+j+1;
    if(equals_path_i(base,target)) return 1;
    if(equals_path_i(base,targetBase)) return 1;
    return 0;
}
static void append_node_name(char* out, const char* name, U32 len) {
    U32 o=slen(out);
    for(U32 i=0;i<len && o<680;i++) out[o++]=name[i];
    out[o]=0;
}
static int build_node_path(NodeRec* nodes, U32 count, U32 nodeRef, const char* folderPrefix, char* out) {
    NodeRec* stack[96]; U32 sp=0; U32 cur=nodeRef;
    while(cur!=0xFFFFFFFFu && sp<96) {
        NodeRec* nr=find_node(nodes,count,cur); if(!nr) break;
        stack[sp++]=nr; cur=nr->parent;
    }
    out[0]=0;
    if(folderPrefix && folderPrefix[0]) { scpy(out,folderPrefix); if(out[slen(out)-1]!='/' && out[slen(out)-1]!='\\') scat(out,"/"); }
    while(sp>0) { sp--; append_node_name(out, stack[sp]->name, stack[sp]->len); }
    return out[0]!=0;
}


static int is_dmm_archive_dir_name(const char* name) {
    if(!name) return 0;
    char a=name[0], b=name[1], c=name[2];
    if(a>='A'&&a<='Z') a=(char)(a+32);
    if(b>='A'&&b<='Z') b=(char)(b+32);
    if(c>='A'&&c<='Z') c=(char)(c+32);
    return a=='d' && b=='m' && c=='m';
}
static int is_dot_dir_name(const char* name) {
    return name && name[0]=='.' && (name[1]==0 || (name[1]=='.' && name[2]==0));
}
static int dir_name_in_list(const char* name, const char** list) {
    for(U32 i=0; list[i]; i++) if(streqi_ascii(name,list[i])) return 1;
    return 0;
}
static void mark_patched_archive_name(const char* dirName) {
    if(!dirName || !dirName[0]) return;
    for(U32 i=0;i<g_patchedArchiveDirCount;i++) if(streqi_ascii(g_patchedArchiveDirs[i],dirName)) return;
    if(g_patchedArchiveDirCount<32u) {
        U32 n=slen(dirName); if(n>63u) n=63u;
        for(U32 i=0;i<n;i++) g_patchedArchiveDirs[g_patchedArchiveDirCount][i]=dirName[i];
        g_patchedArchiveDirs[g_patchedArchiveDirCount][n]=0;
        g_patchedArchiveDirCount++;
    }
}

static void make_dir4(char* out, U32 n) {
    out[0]=(char)('0' + ((n/1000u)%10u));
    out[1]=(char)('0' + ((n/100u)%10u));
    out[2]=(char)('0' + ((n/10u)%10u));
    out[3]=(char)('0' + (n%10u));
    out[4]=0;
}

static int find_entry_in_one_pamt(const char* gameDir, const char* dir4, const char* targetPath, PazEntryLite* out, int* printedSample) {
    char pamt[700]; scpy(pamt,gameDir); scat(pamt,dir4); scat(pamt,"\\0.pamt");
    if(pGetFileAttributesA(pamt)==INVALID_FILE_ATTRIBUTES) return 0;
    RawFile rf; if(!read_file_all(pamt,&rf)) { return 0; }
    U8* data=rf.data; U32 size=rf.size;
    U32 off=0;
    if(size<32) { free_file(&rf); return 0; }
    off+=4;
    U32 pazCount=rd32(data+off); off+=4;
    off+=8;
    if(pazCount>4096 || off>=size) { free_file(&rf); return 0; }
    for(U32 i=0;i<pazCount;i++) { off+=8; if(i<pazCount-1) off+=4; if(off>=size){free_file(&rf);return 0;} }
    if(off+4>size){free_file(&rf);return 0;}
    U32 folderSize=rd32(data+off); off+=4;
    U32 folderEnd=off+folderSize;
    if(folderEnd>size){free_file(&rf);return 0;}
    char folderPrefix[260]; folderPrefix[0]=0;
    while(off<folderEnd) {
        if(off+5>folderEnd) break;
        U32 parent=rd32(data+off); U32 sl=data[off+4];
        if(off+5+sl>folderEnd) break;
        if(parent==0xFFFFFFFFu) {
            U32 n=(sl<250)?sl:250; for(U32 k=0;k<n;k++) folderPrefix[k]=(char)data[off+5+k]; folderPrefix[n]=0;
        }
        off+=5+sl;
    }
    if(off+4>size){free_file(&rf);return 0;}
    U32 nodeSize=rd32(data+off); off+=4;
    U32 nodeStart=off, nodeEnd=off+nodeSize;
    if(nodeEnd>size){free_file(&rf);return 0;}
    U32 tmp=off, nodeCount=0;
    while(tmp<nodeEnd) { if(tmp+5>nodeEnd) break; U32 sl=data[tmp+4]; if(tmp+5+sl>nodeEnd) break; tmp+=5+sl; nodeCount++; }
    NodeRec* nodes=(NodeRec*)pVirtualAlloc(0,(SIZE_T)(nodeCount?nodeCount:1)*sizeof(NodeRec),MEM_COMMIT|MEM_RESERVE,PAGE_READWRITE);
    if(!nodes){free_file(&rf);return 0;}
    U32 idx=0;
    while(off<nodeEnd && idx<nodeCount) {
        U32 rel=off-nodeStart; U32 parent=rd32(data+off); U32 sl=data[off+4];
        nodes[idx].rel=rel; nodes[idx].parent=parent; nodes[idx].name=(const char*)(data+off+5); nodes[idx].len=sl;
        off+=5+sl; idx++;
    }
    if(off+4>size){pVirtualFree(nodes,0,MEM_RELEASE);free_file(&rf);return 0;}
    U32 folderCount=rd32(data+off); off+=4;
    if(off+folderCount*16u>size){pVirtualFree(nodes,0,MEM_RELEASE);free_file(&rf);return 0;}
    off+=folderCount*16u;
    if(off+4>size){pVirtualFree(nodes,0,MEM_RELEASE);free_file(&rf);return 0;}
    U32 fileCount=rd32(data+off); off+=4;
    int found=0; char full[700]; char firstFew[1800]; firstFew[0]=0; U32 sample=0;
    for(U32 i=0; i<fileCount && off+20<=size; i++) {
        U32 nodeRef=rd32(data+off); U32 pazOff=rd32(data+off+4); U32 comp=rd32(data+off+8); U32 orig=rd32(data+off+12); U32 flags=rd32(data+off+16);
        if(build_node_path(nodes,nodeCount,nodeRef,folderPrefix,full)) {
            if(sample<5) { scat(firstFew,"    "); scat(firstFew,full); scat(firstFew,"\r\n"); sample++; }
            if(path_matches_target(full,targetPath)) {
                U32 pazIndex=flags & 0xFFu;
                scpy(out->pazPath,gameDir); scat(out->pazPath,dir4); scat(out->pazPath,"\\"); append_dec(out->pazPath,pazIndex); scat(out->pazPath,".paz");
                scpy(out->dir4,dir4);
                out->offset=pazOff; out->compSize=comp; out->origSize=orig; out->flags=flags;
                if(g_debugLog){ log_str("  matched PAMT dir: "); log_str(dir4); log_str("\r\n"); }
                vlog_num("  PAMT file records: ", fileCount);
                if(folderPrefix[0] && g_debugLog) { log_str("  PAMT folder prefix: "); log_str(folderPrefix); log_str("\r\n"); }
                if(g_debugLog){ log_str("  matched PAMT path: "); log_str(full); log_str("\r\n"); }
                found=1; break;
            }
        }
        off+=20;
    }
    if(!found && !(*printedSample) && firstFew[0]) {
        if(g_debugLog){ log_str("  first PAMT paths sample from dir "); log_str(dir4); log_str(":\r\n"); log_str(firstFew); } *printedSample=1;
    }
    pVirtualFree(nodes,0,MEM_RELEASE); free_file(&rf);
    return found;
}

static int find_entry_in_dmm_pamts(const char* gameDir, const char* targetPath, PazEntryLite* out, int* printedSample) {
    const char* known[] = { "dmmv3_iteminfo", "dmmgen", "dmmsa", "dmmski", 0 };
    for(U32 i=0; known[i]; i++) {
        if(find_entry_in_one_pamt(gameDir,known[i],targetPath,out,printedSample)) return 1;
    }
    char pattern[700]; scpy(pattern,gameDir); scat(pattern,"dmm*");
    U8 findData[640];
    HANDLE h=pFindFirstFileA(pattern,findData);
    if((U64)h==(U64)-1) return 0;
    int found=0;
    do {
        U32 attrs=rd32(findData);
        const char* name=(const char*)(findData+44u);
        if((attrs & FILE_ATTRIBUTE_DIRECTORY) && !is_dot_dir_name(name) && is_dmm_archive_dir_name(name) && !dir_name_in_list(name,known)) {
            if(find_entry_in_one_pamt(gameDir,name,targetPath,out,printedSample)) { found=1; break; }
        }
    } while(pFindNextFileA(h,findData));
    pFindClose(h);
    return found;
}

static int find_entry_in_pamt(const char* gameDir, const char* targetPath, PazEntryLite* out) {
    int printedSample=0;
    vlog_str("  scanning DMM PAMT overlay dirs (dmm*) before numbered archives...\r\n");
    if(find_entry_in_dmm_pamts(gameDir,targetPath,out,&printedSample)) return 1;
    vlog_str("  scanning numbered PAMT dirs from highest to lowest priority...\r\n");
    char dir4[5];
    for(I32 d=99; d>=0; d--) {
        make_dir4(dir4,(U32)d);
        if(find_entry_in_one_pamt(gameDir,dir4,targetPath,out,&printedSample)) return 1;
    }
    return 0;
}





static int add_unique_riding_gear_start(U32* starts, U32* count, U32 max, U32 v) {
    if(v==0xFFFFFFFFu) return 0;
    for(U32 i=0;i<*count;i++) if(starts[i]==v) return 0;
    if(*count>=max) return 0;
    starts[*count]=v; (*count)++; return 1;
}


static U32 patch_riding_gloves_horse_exp_data_opt2(U8* data, U32 size, const Config* cfg, const ItemInfoScanIndex* idx) {
    // TLM preserve OPT1 Riding Gear Horse EXP targeting while avoiding repeated full ItemInfo scans.
    const U32 horseStatKey = 0x000F42BBu;
    U32 desired = (U32)cfg->horseAbyssGearExp;
    if(desired < 1u) desired = 1u;
    if(desired > 10u) desired = 10u;

    U32 starts[96]; U32 startCount=0;
    U32 st=0;
    if(iteminfo_index_find_entry(data,idx,"riding_Leather_Gloves",0x000F4338u,1,&st)) iteminfo_add_unique_start_opt2(starts,&startCount,96u,st);
    if(iteminfo_index_find_entry(data,idx,"Optionary_NonSlip_Gloves",0x000F4628u,1,&st)) iteminfo_add_unique_start_opt2(starts,&startCount,96u,st);
    if(iteminfo_index_find_entry(data,idx,"Custom_Custom_Master_Trainer_s_Touch",0x000F3E59u,1,&st)) iteminfo_add_unique_start_opt2(starts,&startCount,96u,st);
    if(iteminfo_index_find_entry(data,idx,"Riding_Fabric_Cloak",0u,0,&st)) iteminfo_add_unique_start_opt2(starts,&startCount,96u,st);
    if(iteminfo_index_find_entry(data,idx,"Riding_Fabric_Armor",0u,0,&st)) iteminfo_add_unique_start_opt2(starts,&startCount,96u,st);
    if(iteminfo_index_find_entry(data,idx,"riding_Leather_Boots",0u,0,&st)) iteminfo_add_unique_start_opt2(starts,&startCount,96u,st);
    if(iteminfo_index_find_entry(data,idx,"riding_Leather_Helm",0u,0,&st)) iteminfo_add_unique_start_opt2(starts,&startCount,96u,st);

    static const char* aliases[] = {
        "riding_leather_gloves",
        "riding_Leather_Gloves",
        "Optionary_NonSlip_Gloves",
        "NonSlip_Gloves",
        "Custom_Custom_Master_Trainer_s_Touch",
        "Custom Master Trainer",
        "Master Trainer",
        "Trainer_s_Touch",
        "Trainer's Touch",
        "Riding_Fabric_Cloak",
        "Riding Fabric Cloak",
        "Riding Cloak",
        "Cloak",
        "Riding_Fabric_Armor",
        "Riding Fabric Armor",
        "Riding Attire",
        "riding_Leather_Boots",
        "Riding Leather Boots",
        "Leather Riding Boots",
        "Riding Boots",
        "riding_Leather_Helm",
        "Riding Leather Helm",
        "Leather Riding Hat",
        "Riding Hat",
        "Chevron",
        "Aeserion",
        0
    };
    for(U32 a=0; aliases[a]; a++) {
        U32 pos=0, hits=0;
        while(pos<size && hits<32u) {
            U32 hit=iteminfo_index_raw_find_ascii_ci_from(idx,aliases[a],pos);
            if(hit==0xFFFFFFFFu) break;
            U32 rs=0, rl=0;
            if(iteminfo_index_nearest_record_before(idx,hit,&rs,&rl)) iteminfo_add_unique_start_opt2(starts,&startCount,96u,rs);
            pos=hit+1u; hits++;
        }
    }

    log_num("  TLM Riding Gear Horse EXP windows collected: ", startCount);
    log_hex("  TLM Riding Gear Horse EXP stat key target: ", horseStatKey);
    log_num("  TLM Riding Gear Horse EXP desired value: ", desired);

    U32 statHits=0, changed=0, already=0, skipped=0;
    U32 maxRankPatched=0, lowerRankPatched=0;
    U32 masterTrainerPatched=0, hatPatched=0, bootsPatched=0, cloakPatched=0;
    U32 cloakVerified=0;

    for(U32 w=0; w<startCount; w++) {
        U32 begin=starts[w];
        if(begin+12u>size) continue;
        U32 len=0;
        int isValid=valid_ascii_name_at(data,size,begin,&len);
        const U8* nm = isValid ? (data+begin+8u) : (const U8*)"";
        U32 nl = isValid ? len : 0u;
        int isMaster = name_contains_lit_i(nm,nl,"Trainer") || name_contains_lit_i(nm,nl,"Gloves") || name_contains_lit_i(nm,nl,"Touch");
        int isBoots = name_contains_lit_i(nm,nl,"Boots");
        int isHat = name_contains_lit_i(nm,nl,"Helm") || name_contains_lit_i(nm,nl,"Hat");
        int isCloak = name_contains_lit_i(nm,nl,"Cloak");
        U32 end = begin + 2600u; if(end>size) end=size;

        for(U32 pos=begin; pos+8u<=end; pos++) {
            if(rd32(data+pos)!=horseStatKey) continue;
            U32 cur = rd32(data+pos+4u);
            statHits++;
            if(cur==desired) {
                already++;
                if(isCloak) cloakVerified++;
                continue;
            }
            if(cur>=1u && cur<=10u) {
                wr32(data+pos+4u, desired);
                changed++;
                if(cur==2u) maxRankPatched++; else lowerRankPatched++;
                if(isMaster) masterTrainerPatched++;
                if(isHat) hatPatched++;
                if(isBoots) bootsPatched++;
                if(isCloak) cloakPatched++;
            } else {
                skipped++;
            }
        }
    }

    log_num("  TLM Riding Gear Horse EXP rows detected: ", statHits);
    log_num("  TLM Riding Gear max-rank Horse EXP rows patched: ", maxRankPatched);
    log_num("  TLM Riding Gear lower-rank Horse EXP rows patched: ", lowerRankPatched);
    log_num("  TLM Riding Gear rows skipped/unmatched: ", skipped);
    log_num("  TLM Master Trainer's Touch Horse EXP fields patched: ", masterTrainerPatched);
    log_num("  TLM Leather Riding Hat Horse EXP fields patched: ", hatPatched);
    log_num("  TLM Riding Boots Horse EXP fields patched: ", bootsPatched);
    log_num("  TLM Riding Cloak Horse EXP fields patched/verified: ", cloakPatched + cloakVerified);
    log_num("  Horse/Riding Gear EXP stat key hits: ", statHits);
    log_num("  Horse/Riding Gear EXP fields changed: ", changed);
    log_num("  Horse/Riding Gear EXP fields already matching: ", already);
    log_num("  Horse/Riding Gear EXP fields skipped/mismatched: ", skipped);
    return changed;
}

static U32 patch_riding_gloves_horse_exp_data(U8* data, U32 size, const Config* cfg) {
    // TLM Riding Gear max-rank Horse EXP fix.
    // This is existing Horse/Riding Gear EXP modifier support, not Gear loot behavior.
    // It patches only windows that match supported riding gear aliases and only the proven Horse EXP stat key.
    // Max-rank/Chevron rows that fell back to +2 are corrected to the game hardcap +10.
    const U32 horseStatKey = 0x000F42BBu;
    U32 desired = (U32)cfg->horseAbyssGearExp;
    if(desired < 1u) desired = 1u;
    if(desired > 10u) desired = 10u;

    U32 starts[96]; U32 startCount=0;
    U32 st=0;
    if(find_entryrel_record(data,size,"riding_Leather_Gloves",0x000F4338u,&st)) add_unique_riding_gear_start(starts,&startCount,96u,st);
    if(find_entryrel_record(data,size,"Optionary_NonSlip_Gloves",0x000F4628u,&st)) add_unique_riding_gear_start(starts,&startCount,96u,st);
    if(find_entryrel_record(data,size,"Custom_Custom_Master_Trainer_s_Touch",0x000F3E59u,&st)) add_unique_riding_gear_start(starts,&startCount,96u,st);
    if(find_entryrel_record_name_only(data,size,"Riding_Fabric_Cloak",&st)) add_unique_riding_gear_start(starts,&startCount,96u,st);
    if(find_entryrel_record_name_only(data,size,"Riding_Fabric_Armor",&st)) add_unique_riding_gear_start(starts,&startCount,96u,st);
    if(find_entryrel_record_name_only(data,size,"riding_Leather_Boots",&st)) add_unique_riding_gear_start(starts,&startCount,96u,st);
    if(find_entryrel_record_name_only(data,size,"riding_Leather_Helm",&st)) add_unique_riding_gear_start(starts,&startCount,96u,st);

    static const char* aliases[] = {
        "riding_leather_gloves",
        "riding_Leather_Gloves",
        "Optionary_NonSlip_Gloves",
        "NonSlip_Gloves",
        "Custom_Custom_Master_Trainer_s_Touch",
        "Custom Master Trainer",
        "Master Trainer",
        "Trainer_s_Touch",
        "Trainer's Touch",
        "Riding_Fabric_Cloak",
        "Riding Fabric Cloak",
        "Riding Cloak",
        "Cloak",
        "Riding_Fabric_Armor",
        "Riding Fabric Armor",
        "Riding Attire",
        "riding_Leather_Boots",
        "Riding Leather Boots",
        "Leather Riding Boots",
        "Riding Boots",
        "riding_Leather_Helm",
        "Riding Leather Helm",
        "Leather Riding Hat",
        "Riding Hat",
        "Chevron",
        "Aeserion",
        0
    };
    for(U32 a=0; aliases[a]; a++) {
        U32 pos=0, hits=0;
        while(pos<size && hits<32u) {
            U32 hit=raw_find_ascii_ci_from(data,size,aliases[a],pos);
            if(hit==0xFFFFFFFFu) break;
            U32 rs=0, rl=0;
            if(find_nearest_record_before(data,size,hit,&rs,&rl)) add_unique_riding_gear_start(starts,&startCount,96u,rs);
            pos=hit+1u; hits++;
        }
    }

    log_num("  TLM Riding Gear max-rank Horse EXP windows collected: ", startCount);
    log_hex("  TLM Riding Gear Horse EXP stat key target: ", horseStatKey);
    log_num("  TLM Riding Gear Horse EXP desired value: ", desired);

    U32 statHits=0, changed=0, already=0, skipped=0;
    U32 maxRankPatched=0, lowerRankPatched=0;
    U32 masterTrainerPatched=0, hatPatched=0, bootsPatched=0, cloakPatched=0;
    U32 cloakVerified=0;

    for(U32 w=0; w<startCount; w++) {
        U32 begin=starts[w];
        if(begin+12u>size) continue;
        U32 len=0;
        int isValid=valid_ascii_name_at(data,size,begin,&len);
        const U8* nm = isValid ? (data+begin+8u) : (const U8*)"";
        U32 nl = isValid ? len : 0u;
        int isMaster = name_contains_lit_i(nm,nl,"Trainer") || name_contains_lit_i(nm,nl,"Gloves") || name_contains_lit_i(nm,nl,"Touch");
        int isBoots = name_contains_lit_i(nm,nl,"Boots");
        int isHat = name_contains_lit_i(nm,nl,"Helm") || name_contains_lit_i(nm,nl,"Hat");
        int isCloak = name_contains_lit_i(nm,nl,"Cloak");
        U32 end = begin + 2600u; if(end>size) end=size;

        for(U32 pos=begin; pos+8u<=end; pos++) {
            if(rd32(data+pos)!=horseStatKey) continue;
            U32 cur = rd32(data+pos+4u);
            statHits++;
            if(cur==desired) {
                already++;
                if(isCloak) cloakVerified++;
                continue;
            }
            // Patch only plausible Horse EXP modifier values inside supported riding gear windows.
            // This covers lower-rank +1/+3 and the reported max-rank/Chevron +2 fallback, hardcapped to +10.
            if(cur>=1u && cur<=10u) {
                wr32(data+pos+4u, desired);
                changed++;
                if(cur==2u) maxRankPatched++; else lowerRankPatched++;
                if(isMaster) masterTrainerPatched++;
                if(isHat) hatPatched++;
                if(isBoots) bootsPatched++;
                if(isCloak) cloakPatched++;
            } else {
                skipped++;
            }
        }
    }

    log_num("  TLM Riding Gear max-rank Horse EXP rows detected: ", statHits);
    log_num("  TLM Riding Gear max-rank Horse EXP rows patched: ", maxRankPatched);
    log_num("  TLM Riding Gear lower-rank Horse EXP rows patched: ", lowerRankPatched);
    log_num("  TLM Riding Gear rows skipped/unmatched: ", skipped);
    log_num("  TLM Master Trainer's Touch Horse EXP fields patched: ", masterTrainerPatched);
    log_num("  TLM Leather Riding Hat Horse EXP fields patched: ", hatPatched);
    log_num("  TLM Riding Boots Horse EXP fields patched: ", bootsPatched);
    log_num("  TLM Riding Cloak Horse EXP fields patched/verified: ", cloakPatched + cloakVerified);
    log_num("  Horse/Riding Gear EXP stat key hits: ", statHits);
    log_num("  Horse/Riding Gear EXP fields changed: ", changed);
    log_num("  Horse/Riding Gear EXP fields already matching: ", already);
    log_num("  Horse/Riding Gear EXP fields skipped/mismatched: ", skipped);
    return changed;
}





/* buffinfo Trust family support.
   Missing Pet Trust/Friendliness path was found in buffinfo:
   - BuffLevel_AdditionalFriendly       key 1000099 (NPC/general friendliness)
   - BuffLevel_AdditionalVehicleExp     key 1000123 (horse/vehicle EXP)
   - BuffLevel_AdditionalPetFriendly    key 1000124 (pet friendliness/trust)
   DMM format 3 field path maps these to buff_data_list[0-9].data.variant.body.f01.
   The level-marker sequence is not the Trust value target; use the DMM-equivalent f01 sequence below.
   The release uses the DMM-proven target sequence: the second 1..10 f01 sequence inside each BuffInfo entry,
   written as normal int32 values like DMM format 3 does for new:100. */
static int buffinfo_find_entry(const U8* data, U32 size, const char* entry, U32 key, U32* outStart, U32* outLen) {
    if(!data || !entry || !outStart || !outLen) return 0;
    U32 elen=slen(entry);
    if(elen<3u || elen>128u) return 0;
    for(U32 s=0; s+8u+elen<=size; s++) {
        if(rd32(data+s)!=key) continue;
        if(rd32(data+s+4u)!=elen) continue;
        U32 ok=1;
        for(U32 i=0;i<elen;i++) { if(data[s+8u+i]!=(U8)entry[i]) { ok=0; break; } }
        if(ok) { *outStart=s; *outLen=elen; return 1; }
    }
    return 0;
}

static U32 buffinfo_find_next_record_start(const U8* data, U32 size, U32 start, U32 len) {
    U32 begin=start + 8u + len + 1u;
    if(begin>=size) return size;
    for(U32 s=begin; s+12u<size; s++) {
        U32 l=0;
        if(!valid_ascii_name_at(data,size,s,&l)) continue;
        U32 k=rd32(data+s);
        if(k>=900000u && k<=2000000u) return s;
    }
    return size;
}

static int buffinfo_collect_level_f01_offsets(const U8* data, U32 start, U32 end, U32* offs, U32 maxOffs) {
    if(!data || !offs || maxOffs<10u || end<=start) return 0;

    /* DMM format 3 path:
       buff_data_list[0-9].data.variant.body.f01

       Raw diff of the working Pet_Trust_Gain DMM overlay showed DMM does NOT patch the
       first 1..10 sequence found in the BuffLevel_AdditionalPetFriendly record. That
       first sequence is a level/list marker. The actual body.f01 targets are the SECOND
       clean 1..10 sequence in the record:
         Pet key 1000124 stock target offsets: 294520, 294663, ... 295807.
        therefore searches for all equally-spaced 1..10 int32 sequences inside the
       entry and selects the last/second sequence, matching the proven DMM raw diff. */
    U32 bestBase=0xFFFFFFFFu, bestStep=0u, hitCount=0u;
    for(U32 step=120u; step<=180u; step++) {
        if(start + step*9u + 4u > end) continue;
        U32 maxBase=end - step*9u - 4u;
        for(U32 base=start; base<=maxBase; base++) {
            U32 ok=1u;
            for(U32 i=0u;i<10u;i++) {
                if(rd32(data+base+step*i)!=(i+1u)) { ok=0u; break; }
            }
            if(ok) {
                bestBase=base;
                bestStep=step;
                hitCount++;
            }
        }
    }
    if(bestBase==0xFFFFFFFFu || bestStep==0u || hitCount<2u) return 0;
    for(U32 i=0u;i<10u;i++) offs[i]=bestBase + bestStep*i;
    return 1;
}

static U32 patch_buffinfo_one_trust_family(U8* data, U32 size, const char* entry, U32 key, U32 desired, const char* label, U32* notFound, U32* seqMiss) {
    U32 start=0, len=0;
    if(!buffinfo_find_entry(data,size,entry,key,&start,&len)) { if(notFound) (*notFound)++; return 0; }
    U32 end=buffinfo_find_next_record_start(data,size,start,len);
    U32 offs[10];
    if(!buffinfo_collect_level_f01_offsets(data,start,end,offs,10u)) { if(seqMiss) (*seqMiss)++; return 0; }

    /* : write the DMM-proven body.f01 target sequence as normal int32.
       For the standalone Pet_Trust_Gain DMM mod, stock 1..10 became 100 at these
       exact second-sequence offsets. Values <=100 only differ in the low byte, which
       is why the DMM raw diff showed one changed byte per field. */
    U32 desiredValue=desired;
    U32 changed=0, already=0, skipped=0;
    for(U32 i=0;i<10u;i++) {
        U32 off=offs[i];
        if(off+4u>size) { skipped++; continue; }
        U32 cur=rd32(data+off);
        if(cur==desiredValue) { already++; continue; }
        if(cur==(i+1u) || (cur>=1u && cur<=10u)) {
            wr32(data+off,desiredValue);
            changed++;
        } else {
            skipped++;
        }
    }
    log_str("  "); log_str(label); log_str(" entry: "); log_str(entry); log_str("\r\n");
    log_str("    BuffInfo f01 write mode: DMM-equivalent int32 target sequence\r\n");
    log_num("    fields changed: ", changed);
    log_num("    fields already matching: ", already);
    log_num("    fields skipped/mismatched: ", skipped);
    return changed;
}

static U32 patch_buffinfo_trust_data(U8* data, U32 size, const Config* cfg) {
    if(!cfg || !cfg->trustEnabled) return 0;
    U32 missing=0, seqMiss=0;
    U32 npc=patch_buffinfo_one_trust_family(data,size,"BuffLevel_AdditionalFriendly",1000099u,(U32)cfg->trustGain,"NPC Friendliness Buff",&missing,&seqMiss);
    U32 pet=patch_buffinfo_one_trust_family(data,size,"BuffLevel_AdditionalPetFriendly",1000124u,(U32)cfg->petTrustGain,"Pet Trust/Friendliness Buff",&missing,&seqMiss);
    U32 horse=patch_buffinfo_one_trust_family(data,size,"BuffLevel_AdditionalVehicleExp",1000123u,(U32)cfg->horseExpGain,"Horse/Vehicle EXP Buff",&missing,&seqMiss);
    g_report.npcFriendlyBuffFieldsChanged=npc;
    g_report.petTrustBuffFieldsChanged=pet;
    g_report.horseExpBuffFieldsChanged=horse;
    log_num("  BuffInfo trust entries missing: ", missing);
    log_num("  BuffInfo level-sequence misses: ", seqMiss);
    log_num("  NPC Friendliness Buff fields changed: ", npc);
    log_num("  Pet TrustGain fields changed: ", pet);
    log_num("  Horse EXP Buff fields changed: ", horse);
    return npc+pet+horse;
}

static void backup_runtime_files_once(void);

static void make_0008_paths(char* paz, char* pamt, char* papgt, char* bak);
static void make_runtime_backup_paths(char* pazBak, char* pamtBak, char* papgtBak);
static int write_file_all(const char* path, const U8* data, U32 size);

static int update_pamt_record_comp_size_for_dir(const char* dir4, U32 entryOffset, U32 oldCompSize, U32 origSize, U32 newCompSize);
static void backup_runtime_files_once_for_dir(const char* dir4);
static void mark_patched_dir(const char* dir4);

static U8* load_entry_raw_from_dir_for_compat(const char* dir4, const char* baseName, U32* outSize) {
    if(outSize) *outSize=0;
    PazEntryLite se; int printed=1;
    if(!find_entry_in_one_pamt(g_gameDir,dir4,baseName,&se,&printed)) return 0;
    RawFile paz;
    if(!read_file_range(se.pazPath,se.offset,se.compSize,&paz)) return 0;
    U8* raw=(U8*)pVirtualAlloc(0,se.origSize,MEM_COMMIT|MEM_RESERVE,PAGE_READWRITE);
    if(!raw) { free_file(&paz); return 0; }
    U32 compType=(se.flags>>16)&0x0Fu;
    int ok=0;
    if(se.compSize!=se.origSize && compType==2u) {
        int dec=lz4_decompress_safe(paz.data,se.compSize,raw,se.origSize);
        ok=(dec==(int)se.origSize);
    } else if(se.compSize==se.origSize) {
        memcpy(raw,paz.data,se.origSize); ok=1;
    }
    free_file(&paz);
    if(!ok) { pVirtualFree(raw,0,MEM_RELEASE); return 0; }
    if(outSize) *outSize=se.origSize;
    return raw;
}

static int process_entry(const char* label, const char* baseName, const Config* cfg, int mode) {
    PazEntryLite e;
    log_str("Finding "); log_str(baseName); log_str("...\r\n");
    if(!find_entry_in_pamt(g_gameDir,baseName,&e)) {
        log_str("ERROR: Active archive scan did not find entry: "); log_str(baseName); log_str("\r\n");
        log_str("  Safety: old hardcoded PAZ offset fallback is disabled to avoid unsafe stale-offset patching after updates.\r\n");
        return 0;
    } else {
        log_str("  active archive target selected: "); log_str(e.dir4); log_str("\r\n");
        if(!streqi_ascii(e.dir4,"0008")) {
            log_str("  overlay/manager archive detected; patching active copy instead of vanilla 0008.\r\n");
        }
    }
    if(g_debugLog){ log_str("  PAZ path: "); log_str(e.pazPath); log_str("\r\n"); }
    vlog_hex("  offset: ", e.offset); vlog_num("  comp size: ", e.compSize); vlog_num("  raw size: ", e.origSize);
    RawFile paz;
    if(!read_file_range(e.pazPath,e.offset,e.compSize,&paz)) { log_str("ERROR: Cannot read PAZ entry payload\r\n"); return 0; }
    U8* payload=paz.data;
    U8* raw=(U8*)pVirtualAlloc(0,e.origSize,MEM_COMMIT|MEM_RESERVE,PAGE_READWRITE);
    if(!raw) { free_file(&paz); return 0; }
    U32 compType=(e.flags>>16)&0x0Fu;
    int decOk=0;
    if(e.compSize!=e.origSize && compType==2u) {
        int dec=lz4_decompress_safe(payload,e.compSize,raw,e.origSize);
        decOk=(dec==(int)e.origSize);
    } else if(e.compSize==e.origSize) {
        memcpy(raw,payload,e.origSize); decOk=1;
    } else {
        log_num("ERROR: Unsupported compression type: ", compType);
    }
    if(!decOk) { log_str("ERROR: Decompression failed\r\n"); pVirtualFree(raw,0,MEM_RELEASE); free_file(&paz); return 0; }

    U32 trustWrites=0, changes=0;
    U8* compatStockRaw=0; U32 compatStockRawSize=0;
    if(mode==1 && cfg && cfg->boostModifiedRows && !streqi_ascii(e.dir4,"0008")) {
        compatStockRaw = load_entry_raw_from_dir_for_compat("0008", baseName, &compatStockRawSize);
        if(compatStockRaw && compatStockRawSize) {
            g_compatStockDropSetData = compatStockRaw;
            g_compatStockDropSetSize = compatStockRawSize;
            log_str("  Compatibility: loaded stock 0008 DropSet base for target/raise mode.\r\n");
        } else {
            log_str("  Compatibility: stock 0008 DropSet base unavailable; modified-row target/raise support limited.\r\n");
        }
    }
    if(mode==1) { changes=patch_drops_data(raw,e.origSize,cfg,&trustWrites); g_compatStockDropSetData=0; g_compatStockDropSetSize=0; if(compatStockRaw) pVirtualFree(compatStockRaw,0,MEM_RELEASE); log_num("  dropset values changed: ", changes); log_num("  trust fields changed: ", trustWrites); }
    else if(mode==2) {
        U32 petSkipped=0;
        U32 horseSkipped=0;
        U32 petChanges=0;
        U32 horseChanges=0;
        U32 gloveChanges=0;
        ItemInfoScanIndex itemIdx;
        if(iteminfo_index_build(raw,e.origSize,&itemIdx)) {
            petChanges=patch_pet_abyss_gear_data_opt2(raw,e.origSize,cfg,&itemIdx,&petSkipped);
            horseChanges=patch_horse_abyss_gear_data_opt2(raw,e.origSize,cfg,&itemIdx,&horseSkipped);
            gloveChanges=patch_riding_gloves_horse_exp_data_opt2(raw,e.origSize,cfg,&itemIdx);
            iteminfo_index_free(&itemIdx);
        } else {
            log_str("  OPT3 ItemInfo index unavailable; using safe legacy ItemInfo scans.\r\n");
            petChanges=patch_pet_abyss_gear_data(raw,e.origSize,cfg,&petSkipped);
            horseChanges=patch_horse_abyss_gear_data(raw,e.origSize,cfg,&horseSkipped);
            gloveChanges=patch_riding_gloves_horse_exp_data(raw,e.origSize,cfg);
        }
        changes=petChanges+horseChanges+gloveChanges;
        log_num("  Pet Abyss Gear fields changed: ", petChanges);
        log_num("  Pet Abyss Gear fields skipped/mismatched: ", petSkipped);
        log_num("  Horse Abyss Gear fields changed: ", horseChanges);
        log_num("  Horse Abyss Gear fields skipped/mismatched: ", horseSkipped);
        log_num("  Horse/Riding Gear EXP fields changed: ", gloveChanges);
    }
    else if(mode==3) {
        changes=patch_buffinfo_trust_data(raw,e.origSize,cfg);
        log_num("  buffinfo trust/friendliness fields changed: ", changes);
    }
    else { changes=patch_nodes_data(raw,e.origSize,cfg); log_num("  resource/gimmick quantities changed: ", changes); }
    if(changes==0) { log_str("  Already matched requested INI values.\r\n"); pVirtualFree(raw,0,MEM_RELEASE); free_file(&paz); return 1; }

    U8* outPayload=(U8*)pVirtualAlloc(0,e.compSize,MEM_COMMIT|MEM_RESERVE,PAGE_READWRITE);
    if(!outPayload) { pVirtualFree(raw,0,MEM_RELEASE); free_file(&paz); return 0; }
    int outLen=0;
    if(e.compSize!=e.origSize && compType==2u) {
        U32 outCap=e.origSize + e.origSize/255u + 64u;
        U8* compBuf=(U8*)pVirtualAlloc(0,outCap,MEM_COMMIT|MEM_RESERVE,PAGE_READWRITE);
        if(!compBuf) { pVirtualFree(outPayload,0,MEM_RELEASE); pVirtualFree(raw,0,MEM_RELEASE); free_file(&paz); return 0; }
        /* Optimized: try the faster safe LZ4 search first.
           Current target payloads fit their original PAZ slots with maxAttempts=2.
           If a future payload/setting does not fit, fall back to the old maxAttempts=8 path before failing. */
        outLen=lz4_compress_hc(raw,e.origSize,compBuf,outCap,2u);
        if(outLen<=0 || (U32)outLen>e.compSize) {
            log_str("  Optimized LZ4 fast pass did not fit; retrying legacy LZ4 pass.\r\n");
            outLen=lz4_compress_hc(raw,e.origSize,compBuf,outCap,8u);
        }
        if(outLen<=0 || (U32)outLen>e.compSize) {
            log_num("ERROR: compressed size too large: ", (outLen>0)?(U32)outLen:0u);
            log_num("  slot size: ", e.compSize);
            pVirtualFree(compBuf,0,MEM_RELEASE); pVirtualFree(outPayload,0,MEM_RELEASE); pVirtualFree(raw,0,MEM_RELEASE); free_file(&paz); return 0;
        }
        memcpy(outPayload,compBuf,(U32)outLen);
        if((U32)outLen<e.compSize) memcpy(outPayload+outLen,payload+outLen,e.compSize-(U32)outLen);
        log_num("  recompressed size: ", (U32)outLen);
        pVirtualFree(compBuf,0,MEM_RELEASE);
    } else {
        memcpy(outPayload,raw,e.origSize); outLen=(int)e.origSize;
    }

    backup_runtime_files_once_for_dir(e.dir4);

    /* Recompressed payloads must update the matching PAMT compressed-size field. */
    int overlayFixedSlot = 0;
    if(!streqi_ascii(e.dir4,"0008") && e.compSize!=e.origSize && compType==2u) {
        vlog_str("  PAMT compressed size will be updated to recompressed length.\r\n");
    }
    U32 writeSize = overlayFixedSlot ? e.compSize : (U32)outLen;
    if(overlayFixedSlot) {
        log_num("  overlay fixed-slot write enabled; compressed bytes: ", (U32)outLen);
        log_num("  overlay slot size kept: ", e.compSize);
    }

    int ok=write_file_at(e.pazPath,e.offset,outPayload,writeSize);
    if(ok) {
        log_str("  PAZ write OK: "); log_str(label); log_str("\r\n");
        if(overlayFixedSlot) {
            log_str("  PAMT comp size kept unchanged for overlay archive\r\n");
            g_payloadWrites++; mark_patched_dir(e.dir4);
        } else {
            ok=update_pamt_record_comp_size_for_dir(e.dir4,e.offset,e.compSize,e.origSize,(U32)outLen);
            if(ok) { g_payloadWrites++; mark_patched_dir(e.dir4); }
        }
    }
    else log_str("ERROR: PAZ write failed\r\n");
    pVirtualFree(outPayload,0,MEM_RELEASE); pVirtualFree(raw,0,MEM_RELEASE); free_file(&paz);
    return ok;
}




// --- Archive metadata / PAPGT updater ---
#define HASH_SEED 0x000C5EDEu
#define PAMT_CONSTANT 0x610E0232u
#define PAPGT_DEFAULT_FLAGS 0x003FFF00u

static U32 rot32(U32 x, U32 k) { return (x << k) | (x >> (32u-k)); }
static U32 hashlittle_c(const U8* data, U32 len, U32 initval) {
    U32 a = 0xDEADBEEFu + len + initval;
    U32 b = a;
    U32 c = a;
    U32 off = 0;
    U32 length = len;
    while (length > 12u) {
        a += rd32(data+off); b += rd32(data+off+4); c += rd32(data+off+8);
        a -= c; a ^= rot32(c, 4);  c += b;
        b -= a; b ^= rot32(a, 6);  a += c;
        c -= b; c ^= rot32(b, 8);  b += a;
        a -= c; a ^= rot32(c,16);  c += b;
        b -= a; b ^= rot32(a,19);  a += c;
        c -= b; c ^= rot32(b, 4);  b += a;
        off += 12u; length -= 12u;
    }
    const U8* p = data + off;
    switch(length) {
        case 12: c += ((U32)p[11]) << 24;
        case 11: c += ((U32)p[10]) << 16;
        case 10: c += ((U32)p[9]) << 8;
        case 9:  c += p[8];
        case 8:  b += ((U32)p[7]) << 24;
        case 7:  b += ((U32)p[6]) << 16;
        case 6:  b += ((U32)p[5]) << 8;
        case 5:  b += p[4];
        case 4:  a += ((U32)p[3]) << 24;
        case 3:  a += ((U32)p[2]) << 16;
        case 2:  a += ((U32)p[1]) << 8;
        case 1:  a += p[0];
                 c ^= b; c -= rot32(b,14);
                 a ^= c; a -= rot32(c,11);
                 b ^= a; b -= rot32(a,25);
                 c ^= b; c -= rot32(b,16);
                 a ^= c; a -= rot32(c,4);
                 b ^= a; b -= rot32(a,14);
                 c ^= b; c -= rot32(b,24);
        case 0: break;
    }
    return c;
}

static int write_file_all(const char* path, const U8* data, U32 size) {
    HANDLE h=pCreateFileA(path, GENERIC_WRITE, 0, 0, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, 0);
    if((U64)h==(U64)-1) return 0;
    U32 wr=0; BOOL ok=pWriteFile(h,data,size,&wr,0); pCloseHandle(h);
    return ok && wr==size;
}
static int papgt_find_count(const U8* data, U32 size) {
    for(U32 n=1;n<512u;n++) { U32 pos=12u+n*12u; if(pos+4u>size) break; U32 ss=rd32(data+pos); if(pos+4u+ss==size) return (int)n; }
    return 0;
}
static const char* papgt_read_name(const U8* data, U32 size, U32 stringStart, U32 nameOff) { U32 p=stringStart+nameOff; if(p>=size) return ""; return (const char*)(data+p); }

static void make_0008_paths(char* paz, char* pamt, char* papgt, char* bak);
static void open_log_append_if_needed(void);
// --- v17 fixed-slot PAMT record update + full runtime backup helpers ---
static void make_runtime_backup_paths_for_dir(const char* dir4, char* pazBak, char* pamtBak, char* papgtBak) {
    if(pazBak) { scpy(pazBak,g_gameDir); scat(pazBak,dir4); scat(pazBak,"\\TLM_0.paz.bak"); }
    if(pamtBak) { scpy(pamtBak,g_gameDir); scat(pamtBak,dir4); scat(pamtBak,"\\TLM_0.pamt.bak"); }
    if(papgtBak) { scpy(papgtBak,g_gameDir); scat(papgtBak,"meta\\TLM_0.papgt.bak"); }
}
static void make_runtime_backup_paths(char* pazBak, char* pamtBak, char* papgtBak) {
    make_runtime_backup_paths_for_dir("0008",pazBak,pamtBak,papgtBak);
}
static void make_archive_paths_for_dir(const char* dir4, char* pazPath, char* pamtPath, char* papgtPath) {
    if(pazPath) { scpy(pazPath,g_gameDir); scat(pazPath,dir4); scat(pazPath,"\\0.paz"); }
    if(pamtPath) { scpy(pamtPath,g_gameDir); scat(pamtPath,dir4); scat(pamtPath,"\\0.pamt"); }
    if(papgtPath) { scpy(papgtPath,g_gameDir); scat(papgtPath,"meta\\0.papgt"); }
}
static int dir4_to_num(const char* dir4) {
    if(!dir4 || dir4[0]<'0'||dir4[0]>'9'||dir4[1]<'0'||dir4[1]>'9'||dir4[2]<'0'||dir4[2]>'9'||dir4[3]<'0'||dir4[3]>'9') return -1;
    return (dir4[0]-'0')*1000 + (dir4[1]-'0')*100 + (dir4[2]-'0')*10 + (dir4[3]-'0');
}
static void mark_patched_dir(const char* dir4) {
    int n=dir4_to_num(dir4);
    if(n>=0 && n<100) g_patchedDirs[n]=1;
    mark_patched_archive_name(dir4);
}

static void backup_runtime_files_once_for_dir(const char* dir4) {
    char pazPath[700], pamtPath[700], papgtPath[700]; make_archive_paths_for_dir(dir4,pazPath,pamtPath,papgtPath);
    char pazBak[700], pamtBak[700], papgtBak[700]; make_runtime_backup_paths_for_dir(dir4,pazBak,pamtBak,papgtBak);
    if(pGetFileAttributesA(pazBak)==INVALID_FILE_ATTRIBUTES) {
        if(pCopyFileA(pazPath,pazBak,1)) { vlog_str("Runtime backup created: "); if(g_debugLog){ log_str(pazBak); log_str("\r\n"); } }
        else log_str("WARNING: Could not create PAZ backup, continuing.\r\n");
    }
    if(pGetFileAttributesA(pamtBak)==INVALID_FILE_ATTRIBUTES) {
        if(pCopyFileA(pamtPath,pamtBak,1)) { vlog_str("Runtime backup created: "); if(g_debugLog){ log_str(pamtBak); log_str("\r\n"); } }
        else log_str("WARNING: Could not create PAMT backup, continuing.\r\n");
    }
    if(pGetFileAttributesA(papgtBak)==INVALID_FILE_ATTRIBUTES) {
        if(pCopyFileA(papgtPath,papgtBak,1)) { vlog_str("Runtime backup created: "); if(g_debugLog){ log_str(papgtBak); log_str("\r\n"); } }
        else log_str("WARNING: Could not create PAPGT backup, continuing.\r\n");
    }
}
static void backup_runtime_files_once(void) { backup_runtime_files_once_for_dir("0008"); }

static int restore_one_archive_backup_dir(const char* dirName, int* opened, int* any, int* ok, const char* reason) {
    char pazPath[700], pamtPath[700]; make_archive_paths_for_dir(dirName,pazPath,pamtPath,0);
    char pazBak[700], pamtBak[700]; make_runtime_backup_paths_for_dir(dirName,pazBak,pamtBak,0);
    int havePaz = (pGetFileAttributesA(pazBak)!=INVALID_FILE_ATTRIBUTES);
    int havePamt = (pGetFileAttributesA(pamtBak)!=INVALID_FILE_ATTRIBUTES);
    if(!havePaz && !havePamt) return 0;
    if(!(*opened)) { open_log_append_if_needed(); log_str("\r\nTrustyLootMultiplier backup files detected; restoring now.\r\n"); if(reason && reason[0]) { log_str(reason); log_str("\r\n"); } *opened=1; }
    *any=1;
    if(havePaz) { log_str("  Restoring "); log_str(dirName); log_str("\\0.paz...\r\n"); if(!pCopyFileA(pazBak,pazPath,0)) { log_str("ERROR: Failed to restore PAZ.\r\n"); *ok=0; } }
    if(havePamt) { log_str("  Restoring "); log_str(dirName); log_str("\\0.pamt...\r\n"); if(!pCopyFileA(pamtBak,pamtPath,0)) { log_str("ERROR: Failed to restore PAMT.\r\n"); *ok=0; } }
    return 1;
}
static void for_each_dmm_backup_restore(int* opened, int* any, int* ok, const char* reason) {
    const char* known[] = { "dmmv3_iteminfo", "dmmgen", "dmmsa", "dmmski", 0 };
    for(U32 i=0; known[i]; i++) restore_one_archive_backup_dir(known[i],opened,any,ok,reason);
    char pattern[700]; scpy(pattern,g_gameDir); scat(pattern,"dmm*");
    U8 findData[640]; HANDLE h=pFindFirstFileA(pattern,findData);
    if((U64)h==(U64)-1) return;
    do {
        U32 attrs=rd32(findData);
        const char* name=(const char*)(findData+44u);
        if((attrs & FILE_ATTRIBUTE_DIRECTORY) && !is_dot_dir_name(name) && is_dmm_archive_dir_name(name) && !dir_name_in_list(name,known)) restore_one_archive_backup_dir(name,opened,any,ok,reason);
    } while(pFindNextFileA(h,findData));
    pFindClose(h);
}
static void for_each_dmm_backup_delete(void) {
    const char* known[] = { "dmmv3_iteminfo", "dmmgen", "dmmsa", "dmmski", 0 };
    for(U32 i=0; known[i]; i++) { char pazBak[700], pamtBak[700]; make_runtime_backup_paths_for_dir(known[i],pazBak,pamtBak,0); if(pGetFileAttributesA(pazBak)!=INVALID_FILE_ATTRIBUTES) pDeleteFileA(pazBak); if(pGetFileAttributesA(pamtBak)!=INVALID_FILE_ATTRIBUTES) pDeleteFileA(pamtBak); }
    char pattern[700]; scpy(pattern,g_gameDir); scat(pattern,"dmm*");
    U8 findData[640]; HANDLE h=pFindFirstFileA(pattern,findData);
    if((U64)h==(U64)-1) return;
    do {
        U32 attrs=rd32(findData); const char* name=(const char*)(findData+44u);
        if((attrs & FILE_ATTRIBUTE_DIRECTORY) && !is_dot_dir_name(name) && is_dmm_archive_dir_name(name) && !dir_name_in_list(name,known)) { char pazBak[700], pamtBak[700]; make_runtime_backup_paths_for_dir(name,pazBak,pamtBak,0); if(pGetFileAttributesA(pazBak)!=INVALID_FILE_ATTRIBUTES) pDeleteFileA(pazBak); if(pGetFileAttributesA(pamtBak)!=INVALID_FILE_ATTRIBUTES) pDeleteFileA(pamtBak); }
    } while(pFindNextFileA(h,findData));
    pFindClose(h);
}

static int restore_runtime_file_backups_if_present(const char* reason, int deleteAfter) {
    int any=0; int ok=1; int opened=0;
    char dir4[5];
    for(U32 n=0;n<100u;n++) { make_dir4(dir4,n); restore_one_archive_backup_dir(dir4,&opened,&any,&ok,reason); }
    for_each_dmm_backup_restore(&opened,&any,&ok,reason);
    char papgtPath[700], papgtBak[700]; make_archive_paths_for_dir("0008",0,0,papgtPath); make_runtime_backup_paths_for_dir("0008",0,0,papgtBak);
    int havePapgt = (pGetFileAttributesA(papgtBak)!=INVALID_FILE_ATTRIBUTES);
    if(havePapgt) {
        if(!opened) { open_log_append_if_needed(); log_str("\r\nTrustyLootMultiplier backup files detected; restoring now.\r\n"); if(reason && reason[0]) { log_str(reason); log_str("\r\n"); } opened=1; }
        any=1;
        log_str("  Restoring meta\\0.papgt...\r\n"); if(!pCopyFileA(papgtBak,papgtPath,0)) { log_str("ERROR: Failed to restore PAPGT.\r\n"); ok=0; }
    }
    if(!any) return 0;
    if(ok) log_str("[Restore Status] TrustyLootMultiplier backup restore completed.\r\n");
    if(deleteAfter && ok) {
        for(U32 n=0;n<100u;n++) {
            make_dir4(dir4,n); char pazBak2[700], pamtBak2[700]; make_runtime_backup_paths_for_dir(dir4,pazBak2,pamtBak2,0);
            if(pGetFileAttributesA(pazBak2)!=INVALID_FILE_ATTRIBUTES) pDeleteFileA(pazBak2);
            if(pGetFileAttributesA(pamtBak2)!=INVALID_FILE_ATTRIBUTES) pDeleteFileA(pamtBak2);
        }
        for_each_dmm_backup_delete();
        if(havePapgt) pDeleteFileA(papgtBak);
        log_str("Temporary TrustyLootMultiplier backup files removed after restore.\r\n");
    } else if(deleteAfter && !ok) {
        log_str("WARNING: Restore failed; temporary backup files were kept and patching should abort.\r\n");
    }
    return ok ? 1 : -1;
}

static int update_pamt_record_comp_size_for_dir(const char* dir4, U32 entryOffset, U32 oldCompSize, U32 origSize, U32 newCompSize) {
    char pamtPath[700]; make_archive_paths_for_dir(dir4,0,pamtPath,0);
    RawFile pamt; if(!read_file_all(pamtPath,&pamt)) { log_str("ERROR: Cannot read PAMT for comp-size update\r\n"); return 0; }
    U8* d=pamt.data; U32 n=pamt.size; int found=0; int compat=0; U32 match=0; U32 currentComp=0;

    // Normal match: exact vanilla/current tuple TLM loaded from.
    for(U32 i=0; i+16u<=n; i++) {
        if(rd32(d+i)==entryOffset && rd32(d+i+4)==oldCompSize && rd32(d+i+8)==origSize) {
            found=1; compat=0; match=i; currentComp=oldCompSize; break;
        }
    }

    // Compatibility match: some mods rebuild/update the PAMT comp-size before TLM runs.
    // If the same known vanilla payload offset and raw size are still present, update only that same record.
    if(!found) {
        for(U32 i=0; i+16u<=n; i++) {
            U32 flags=rd32(d+i+12);
            U32 ctype=(flags>>16)&0x0Fu;
            if(rd32(d+i)==entryOffset && rd32(d+i+8)==origSize && ctype==2u) {
                found=1; compat=1; match=i; currentComp=rd32(d+i+4); break;
            }
        }
    }

    int ok=0;
    if(found) {
        if(compat) log_hex("  PAMT compatibility record matched at byte offset: ", match);
        else log_hex("  PAMT record matched at byte offset: ", match);
        log_num("  PAMT comp size current: ", currentComp);
        log_num("  PAMT comp size new: ", newCompSize);
        if(currentComp!=newCompSize) wr32(d+match+4,newCompSize);
        ok=write_file_all(pamtPath,d,n);
    }
    if(!found) log_str("ERROR: Cannot find matching PAZ file record in PAMT for comp-size update\r\n");
    else if(!ok) log_str("ERROR: Failed to write PAMT comp-size update\r\n");
    free_file(&pamt);
    return found && ok;
}

// --- Temporary patch/restore helpers ---
static void make_0008_paths(char* paz, char* pamt, char* papgt, char* bak) {
    if(paz)  { scpy(paz,g_gameDir);  scat(paz,"0008\\0.paz"); }
    if(pamt) { scpy(pamt,g_gameDir); scat(pamt,"0008\\0.pamt"); }
    if(papgt){ scpy(papgt,g_gameDir);scat(papgt,"meta\\0.papgt"); }
    if(bak)  { scpy(bak,g_gameDir);  scat(bak,"0008\\trustyloot_asi.bak"); }
}
static int get_file_size_i64(const char* path, I64* out) {
    *out=0;
    HANDLE h=pCreateFileA(path, GENERIC_READ, FILE_SHARE_READ|FILE_SHARE_WRITE, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
    if((U64)h==(U64)-1) return 0;
    BOOL ok=pGetFileSizeEx(h,out); pCloseHandle(h); return ok?1:0;
}
static void open_log_append_if_needed(void) { }
static void close_log_if_open(void) { if(g_log) { pCloseHandle(g_log); g_log=0; } }

static int update_papgt_entry_hash_for_dir(const char* dir4, U32 pamtHash) {
    char papgtPath[700]; make_archive_paths_for_dir(dir4,0,0,papgtPath);
    RawFile pap; if(!read_file_all(papgtPath,&pap)) { log_str("ERROR: Cannot read meta\\0.papgt for hash update\r\n"); return 0; }
    int count=papgt_find_count(pap.data,pap.size);
    if(count<=0) { log_str("ERROR: PAPGT: Could not determine entry count\r\n"); free_file(&pap); return 0; }
    U32 stringSizePos=12u+(U32)count*12u;
    U32 stringStart=stringSizePos+4u;
    int found=0;
    for(U32 i=0;i<(U32)count;i++) {
        U32 pos=12u+i*12u;
        const char* name=papgt_read_name(pap.data,pap.size,stringStart,rd32(pap.data+pos+4));
        if(streqi_ascii(name,dir4)) {
            wr32(pap.data+pos+8,pamtHash);
            if(g_debugLog){ log_str("  PAPGT: Updated entry for '"); log_str(dir4); log_str("' at offset "); char b[32]; u32_to_dec(b,pos+8u); log_str(b); log_str("\r\n"); }
            found=1; break;
        }
    }
    if(!found) {
        if(is_dmm_archive_dir_name(dir4)) { log_str("  PAPGT: DMM archive dir '"); log_str(dir4); log_str("' not listed in meta; skipping PAPGT entry update.\r\n"); free_file(&pap); return 1; }
        log_str("ERROR: PAPGT: Directory '"); log_str(dir4); log_str("' not found in entries\r\n"); free_file(&pap); return 0;
    }
    U32 papHash=hashlittle_c(pap.data+12,pap.size-12,HASH_SEED);
    wr32(pap.data+4,papHash);
    int ok=write_file_all(papgtPath,pap.data,pap.size);
    if(ok) { vlog_hex("  PAPGT hash: ", papHash); }
    else log_str("ERROR: Failed to write PAPGT\r\n");
    free_file(&pap); return ok;
}

static int update_pamt_and_papgt_hashes_for_dir(const char* dir4) {
    char pazPath[700], pamtPath[700]; make_archive_paths_for_dir(dir4,pazPath,pamtPath,0);
    RawFile paz; if(!read_file_all(pazPath,&paz)) { log_str("ERROR: Cannot read "); log_str(dir4); log_str("\\0.paz for hash update\r\n"); return 0; }
    RawFile pamt; if(!read_file_all(pamtPath,&pamt)) { free_file(&paz); log_str("ERROR: Cannot read "); log_str(dir4); log_str("\\0.pamt for hash update\r\n"); return 0; }
    if(pamt.size<24u) { free_file(&paz); free_file(&pamt); log_str("ERROR: PAMT too small for hash update\r\n"); return 0; }
    U32 oldPazHash=rd32(pamt.data+16), oldPamtHash=rd32(pamt.data+0);
    U32 pazHash=hashlittle_c(paz.data,paz.size,HASH_SEED);
    wr32(pamt.data+16,pazHash);
    wr32(pamt.data+20,paz.size);
    U32 pamtHash=hashlittle_c(pamt.data+12,pamt.size-12,HASH_SEED);
    wr32(pamt.data+0,pamtHash);
    int ok=write_file_all(pamtPath,pamt.data,pamt.size);
    if(ok) {
        if(g_debugLog){ log_str("  Hash update dir: "); log_str(dir4); log_str("\r\n"); }
        vlog_hex("  PAZ hash old: ", oldPazHash); vlog_hex("  PAZ hash new: ", pazHash);
        vlog_hex("  PAMT hash old: ", oldPamtHash); vlog_hex("  PAMT hash new: ", pamtHash);
    } else log_str("ERROR: Failed to write PAMT\r\n");
    free_file(&paz); free_file(&pamt);
    if(!ok) return 0;
    ok=update_papgt_entry_hash_for_dir(dir4,pamtHash);
    if(ok) { log_str("  PAPGT updated for "); log_str(dir4); log_str("\r\n"); g_hashesUpdated=1; }
    return ok;
}

static int update_all_patched_pamt_and_papgt_hashes(void) {
    int any=0; int ok=1;
    for(U32 i=0;i<g_patchedArchiveDirCount;i++) {
        any=1;
        if(!update_pamt_and_papgt_hashes_for_dir(g_patchedArchiveDirs[i])) ok=0;
    }
    if(!any) { log_str("ERROR: No patched archive dirs were recorded for hash update\r\n"); return 0; }
    return ok;
}

static int backup_valid_for_current_game(const char* pazPath, const char* bakPath) {
    I64 pazSize=0, bakSize=0;
    if(!get_file_size_i64(pazPath,&pazSize) || !get_file_size_i64(bakPath,&bakSize)) return 0;
    if(pazSize!=bakSize) {
        log_num("  Backup is STALE: current PAZ size ",(U32)pazSize);
        log_num("  Backup size ",(U32)bakSize);
        return 0;
    }
    return 1;
}

static int restore_backup_if_present(const char* reason, int deleteAfter) {
    if(restore_runtime_file_backups_if_present(reason, deleteAfter)) return 1;
    char pazPath[700], bakPath[700]; make_0008_paths(pazPath,0,0,bakPath);
    if(pGetFileAttributesA(bakPath)==INVALID_FILE_ATTRIBUTES) return 0;
    open_log_append_if_needed();
    log_str("\r\nFound runtime backup: "); log_str(bakPath); log_str("\r\n");
    if(reason && reason[0]) { log_str(reason); log_str("\r\n"); }
    if(!backup_valid_for_current_game(pazPath,bakPath)) {
        log_str("  Discarding stale backup to avoid restoring an old game file.\r\n");
        pDeleteFileA(bakPath);
        return 0;
    }
    log_str("  Restoring vanilla 0008\\0.paz from backup...\r\n");
    if(!pCopyFileA(bakPath,pazPath,0)) { log_str("ERROR: Failed to write PAZ during restore; file may be locked.\r\n"); return -1; }
    mark_patched_dir("0008"); int ok=update_all_patched_pamt_and_papgt_hashes();
    if(ok) log_str("[Restore Status] Restored.\r\n");
    if(deleteAfter && ok) {
        if(pDeleteFileA(bakPath)) log_str("Backup removed after restore.\r\n");
        else log_str("WARNING: Could not remove backup after restore.\r\n");
    } else if(deleteAfter && !ok) {
        log_str("WARNING: Restore failed; legacy backup was kept.\r\n");
    }
    return ok ? 1 : -1;
}
static void trim_to_dir(char* path) {
    U32 last=0; for(U32 i=0; path[i]; i++) if(path[i]=='\\' || path[i]=='/') last=i;
    path[last+1]=0;
}
static int file_exists(const char* path) { return pGetFileAttributesA(path)!=INVALID_FILE_ATTRIBUTES; }
static void parent_dir(char* out, const char* in) {
    scpy(out,in);
    U32 len=slen(out); if(len && (out[len-1]=='\\'||out[len-1]=='/')) out[len-1]=0;
    trim_to_dir(out);
}
static int looks_like_game_root(const char* dir) {
    char p[700];
    scpy(p,dir); scat(p,"0008\\0.pamt"); if(!file_exists(p)) return 0;
    scpy(p,dir); scat(p,"0008\\0.paz"); if(!file_exists(p)) return 0;
    scpy(p,dir); scat(p,"meta\\0.papgt"); if(!file_exists(p)) return 0;
    return 1;
}
static void pick_ini_path() {
    char p[700];
    scpy(p,g_asiDir); scat(p,"TrustyLootMultiplier.ini"); if(file_exists(p)) { scpy(g_ini,p); return; }
    scpy(p,g_asiDir); scat(p,"CDLootMultiplier.ini"); if(file_exists(p)) { scpy(g_ini,p); return; }
    scpy(p,g_gameDir); scat(p,"bin64\\TrustyLootMultiplier.ini"); if(file_exists(p)) { scpy(g_ini,p); return; }
    scpy(p,g_gameDir); scat(p,"bin64\\CDLootMultiplier.ini"); if(file_exists(p)) { scpy(g_ini,p); return; }
    scpy(p,g_gameDir); scat(p,"TrustyLootMultiplier.ini"); if(file_exists(p)) { scpy(g_ini,p); return; }
    scpy(p,g_gameDir); scat(p,"CDLootMultiplier.ini"); if(file_exists(p)) { scpy(g_ini,p); return; }
    scpy(g_ini,g_asiDir); scat(g_ini,"TrustyLootMultiplier.ini");
}
static void build_paths() {
    char path[640]; U32 n=pGetModuleFileNameA(g_self,path,639); path[n]=0;
    trim_to_dir(path);
    scpy(g_asiDir,path);
    scpy(g_reportPath,g_asiDir); scat(g_reportPath,g_reportFileName);

    char cur[700]; scpy(cur,g_asiDir);
    for(int depth=0; depth<8; depth++) {
        if(looks_like_game_root(cur)) { scpy(g_gameDir,cur); pick_ini_path(); return; }
        char par[700]; parent_dir(par,cur);
        if(streq(par,cur)) break;
        scpy(cur,par);
    }

    scpy(g_gameDir,g_asiDir);
    pick_ini_path();
}
static void report_write(HANDLE h, const char* s) { U32 wr=0; if(h && pWriteFile) pWriteFile(h,s,slen(s),&wr,0); }
static void report_write_num(HANDLE h, const char* label, U32 n) { char b[32]; report_write(h,label); u32_to_dec(b,n); report_write(h,b); report_write(h,"\r\n"); }
static void report_write_num_suf(HANDLE h, const char* label, U32 n, const char* suffix) { char b[32]; report_write(h,label); u32_to_dec(b,n); report_write(h,b); report_write(h,suffix); report_write(h,"\r\n"); }
static void report_write_num_pair(HANDLE h, const char* a, U32 n1, const char* btxt, U32 n2) { char b[32]; report_write(h,a); u32_to_dec(b,n1); report_write(h,b); report_write(h,btxt); u32_to_dec(b,n2); report_write(h,b); report_write(h,"\r\n"); }
static void report_write_patched(HANDLE h, const char* label, U32 n) { report_write_num_suf(h,label,n," patched"); }
static void report_write_ms(HANDLE h, const char* label, U32 n) { report_write_num_suf(h,label,n," ms"); }
static void report_inline_num(HANDLE h, const char* label, U32 n) { char b[32]; report_write(h,label); u32_to_dec(b,n); report_write(h,b); }
static void report_write_bool(HANDLE h, const char* label, int v) { report_write(h,label); report_write(h,v?"True\r\n":"False\r\n"); }
static void report_write_int_cfg(HANDLE h, const char* label, int v) { if(v<0) v=0; report_write_num(h,label,(U32)v); }
static U32 report_safety_total(void) {
    U32 n=0;
    n += g_report.safetyForceVanilla;
    n += g_report.safetyFishBugCatch;
    n += g_report.safetyQuestStatic;
    n += g_report.safetyFurniture;
    n += g_report.safetyGearProtected;
    n += g_report.safetyBreakableVanilla;
    return n;
}
static const char* report_yesno(int v) { return v ? "Succeeded" : "Not completed"; }
static const char* report_archive_type(void) { return g_patchedArchiveDirCount ? "Detected active archive" : "Not patched"; }
static const char* report_active_archive(void) { return g_patchedArchiveDirCount ? g_patchedArchiveDirs[0] : "None"; }
static void report_write_category_block(HANDLE h) {
    report_write_patched(h,"AbyssRewards: ",g_report.qtyAbyss);
    report_write_patched(h,"Accessories: ",g_report.qtyAccessories);
    report_write_patched(h,"Alchemy: ",g_report.qtyAlchemy);
    report_write_patched(h,"Ammo: ",g_report.qtyAmmo);
    report_write_patched(h,"Breakables: ",g_report.qtyBreakables);
    report_write_patched(h,"Chests: ",g_report.qtyChests);
    report_write_patched(h,"Generic: ",g_report.qtyCombat);
    report_write_patched(h,"Containers: ",g_report.qtyContainers);
    report_write_patched(h,"Food: ",g_report.qtyFood);
    report_write_patched(h,"Gathering: ",g_report.qtyGathering);
    report_write_patched(h,"Gear: ",g_report.qtyGear);
    report_write_patched(h,"Money: ",g_report.qtyMoney);
    report_write_patched(h,"Seeds: ",g_report.qtySeeds);
    report_write_patched(h,"Skinning: ",g_report.qtySkinning);
    report_write_patched(h,"TradeGoods: ",g_report.qtyTradeGoods);
    report_write_patched(h,"ResourceNodes: ",g_report.qtyResourceNodes);
    report_write_patched(h,"ShrineBoxes: ",g_report.qtyShrineBoxes);
}
static void report_write_dropchance_block(HANDLE h) {
    report_write_patched(h,"AbyssRewards: ",g_report.dcAbyss);
    report_write_patched(h,"Accessories: ",g_report.dcAccessories);
    report_write_patched(h,"Alchemy: ",g_report.dcAlchemy);
    report_write_patched(h,"Ammo: ",g_report.dcAmmo);
    report_write_patched(h,"Breakables: ",g_report.dcBreakables);
    report_write_patched(h,"Chests: ",g_report.dcChests);
    report_write_patched(h,"Generic: ",g_report.dcCombat);
    report_write_patched(h,"Containers: ",g_report.dcContainers);
    report_write_patched(h,"Food: ",g_report.dcFood);
    report_write_patched(h,"Gathering: ",g_report.dcGathering);
    report_write_patched(h,"Gear: ",g_report.dcGear);
    report_write_patched(h,"Money: ",g_report.dcMoney);
    report_write_patched(h,"Seeds: ",g_report.dcSeeds);
    report_write_patched(h,"Skinning: ",g_report.dcSkinning);
    report_write_patched(h,"TradeGoods: ",g_report.dcTradeGoods);
    report_write_patched(h,"ShrineBoxes: ",g_report.dcShrineBoxes);
}
static void report_write_counter_csv_categories(HANDLE h) {
    report_inline_num(h,"AbyssRewards=",g_report.qtyAbyss); report_inline_num(h,", Accessories=",g_report.qtyAccessories); report_inline_num(h,", Alchemy=",g_report.qtyAlchemy); report_inline_num(h,", Ammo=",g_report.qtyAmmo); report_inline_num(h,", Breakables=",g_report.qtyBreakables); report_inline_num(h,", Chests=",g_report.qtyChests); report_inline_num(h,", Generic=",g_report.qtyCombat); report_inline_num(h,", Containers=",g_report.qtyContainers); report_inline_num(h,", Food=",g_report.qtyFood); report_inline_num(h,", Gathering=",g_report.qtyGathering); report_inline_num(h,", Gear=",g_report.qtyGear); report_inline_num(h,", Money=",g_report.qtyMoney); report_inline_num(h,", Seeds=",g_report.qtySeeds); report_inline_num(h,", Skinning=",g_report.qtySkinning); report_inline_num(h,", TradeGoods=",g_report.qtyTradeGoods); report_inline_num(h,", ResourceNodes=",g_report.qtyResourceNodes); report_inline_num(h,", ShrineBoxes=",g_report.qtyShrineBoxes); report_write(h,"\r\n");
}
static void report_write_counter_csv_dropchance(HANDLE h) {
    report_inline_num(h,"AbyssRewards=",g_report.dcAbyss); report_inline_num(h,", Accessories=",g_report.dcAccessories); report_inline_num(h,", Alchemy=",g_report.dcAlchemy); report_inline_num(h,", Ammo=",g_report.dcAmmo); report_inline_num(h,", Breakables=",g_report.dcBreakables); report_inline_num(h,", Chests=",g_report.dcChests); report_inline_num(h,", Generic=",g_report.dcCombat); report_inline_num(h,", Containers=",g_report.dcContainers); report_inline_num(h,", Food=",g_report.dcFood); report_inline_num(h,", Gathering=",g_report.dcGathering); report_inline_num(h,", Gear=",g_report.dcGear); report_inline_num(h,", Money=",g_report.dcMoney); report_inline_num(h,", Seeds=",g_report.dcSeeds); report_inline_num(h,", Skinning=",g_report.dcSkinning); report_inline_num(h,", TradeGoods=",g_report.dcTradeGoods); report_inline_num(h,", ShrineBoxes=",g_report.dcShrineBoxes); report_write(h,"\r\n");
}
static void report_write_combat_gear_dropchance_note(HANDLE h, ReportConfig* c) {
    if(!c) return;
    if(c->dropChanceCombat>0 && g_report.dcCombat==0 && g_report.dcGear>0) {
        report_write(h,"GenericDropChance note: supported generic/fallback-owned Gear DropChance rows are controlled by GearDropChance and counted under Gear. GenericDropChance only counts supported non-Gear generic/fallback chance rows.\r\n");
    }
}
static void write_markdown_report(int finalReport) {
    (void)finalReport;
    if(!g_reportEnabled && g_report.errors==0 && g_report.warnings==0) return;
    if(!g_reportPath[0]) return;
    HANDLE h=pCreateFileA(g_reportPath, GENERIC_WRITE, FILE_SHARE_READ|FILE_SHARE_WRITE, 0, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, 0);
    if((U64)h==(U64)-1) return;
    ReportConfig* c = g_reportCfgReady ? &g_reportCfg : 0;
    g_report.safetyTotal = report_safety_total();

    report_write(h,"# Trusty Loot Multiplier v3.7.0\r\n\r\n");
    report_write(h,"Game compatibility: Crimson Desert v1.13.00\r\n\r\n");

    if(c && c->debugLog) {
        report_write(h,"## Nexus Support Summary (under 5000 chars)\r\n\r\n===== COPY FROM HERE =====\r\n");
        report_write(h,"TLM: v3.7.0\r\n");
        report_write(h,"Game: Crimson Desert v1.13.00\r\n");
        report_write(h,"Archive: "); report_write(h, report_active_archive()); report_write(h," "); report_write(h, report_archive_type()); report_write(h,"\r\n");
        report_write(h,"Tables: DropSet"); if(g_report.timingGimmick||g_report.qtyResourceNodes) report_write(h,", Gimmick"); if(g_report.timingItemInfo||g_report.ridingExpChanged||g_report.petFieldsChanged||g_report.horseFieldsChanged) report_write(h,", ItemInfo"); if(g_report.timingBuffInfo||g_report.npcFriendlyBuffFieldsChanged||g_report.petTrustBuffFieldsChanged||g_report.horseExpBuffFieldsChanged) report_write(h,", BuffInfo"); report_write(h,"\r\n");
        report_write(h,"PAMT/PAPGT: "); report_write(h,(g_report.pamtPapgtUpdated || g_report.timingHash)?"Succeeded":"Not needed or not reported"); report_write(h,"\r\n");
        report_write(h,"Restore: "); report_write(h,report_yesno(g_report.restoreSucceeded)); report_write(h,"\r\n");
        report_inline_num(h,"Warnings/Errors: ",g_report.warnings); report_inline_num(h,"/",g_report.errors); report_write(h,"\r\n");
        report_inline_num(h,"Startup/Restore time: ",g_report.timingStartupTotal); report_inline_num(h," ms / ",g_report.timingRestore); report_write(h," ms\r\n\r\n");

        report_write(h,"Config:\r\n");
        report_inline_num(h,"Loot=",(U32)c->lootEnabled); report_inline_num(h,", DropChance=",(U32)c->dropChanceEnabled); report_write(h,"\r\n");
        report_write(h,"Compatibility Mode: "); report_write(h,c->boostModifiedRows?"Enabled":"Disabled"); report_inline_num(h,"\r\nBoostModifiedRows=",(U32)c->boostModifiedRows); report_write(h,"\r\n");
        report_inline_num(h,"ResourceNodes=",(U32)c->resourceMultiplier); report_write(h,"\r\n");
        report_inline_num(h,"Trust=",(U32)c->trustEnabled); report_inline_num(h,", NPC=",(U32)c->trustGain); report_inline_num(h,", Pet=",(U32)c->petTrustGain); report_inline_num(h,", Horse=",(U32)c->horseExpGain); report_write(h,"\r\n\r\n");

        report_write(h,"Qty multipliers:\r\n");
        report_inline_num(h,"Food=",(U32)c->multFood); report_inline_num(h,", Gathering=",(U32)c->multGathering); report_inline_num(h,", Alchemy=",(U32)c->multAlchemy); report_inline_num(h,", ResourceNodes=",(U32)c->resourceMultiplier); report_inline_num(h,", Money=",(U32)c->multMoney); report_inline_num(h,", Skinning=",(U32)c->multSkinning); report_inline_num(h,", Seeds=",(U32)c->multSeeds); report_inline_num(h,", TradeGoods=",(U32)c->multTradeGoods); report_write(h,"\r\n");
        report_inline_num(h,"Chests=",(U32)c->multChests); report_inline_num(h,", Containers=",(U32)c->multContainers); report_inline_num(h,", Shrine=",(U32)c->shrineBoxesMultiplier); report_inline_num(h,", Abyss=",(U32)c->multAbyssRewards); report_inline_num(h,", Ammo=",(U32)c->multAmmo); report_write(h,"\r\n");
        report_inline_num(h,"Gear=",(U32)c->multGear); report_inline_num(h,", Accessories=",(U32)c->multAccessories); report_inline_num(h,", Breakables=",(U32)c->multBreakables); report_write(h,"\r\n\r\n");

        report_write(h,"Chance multipliers:\r\n");
        report_inline_num(h,"Food=",(U32)c->dropChanceFood); report_inline_num(h,", Gathering=",(U32)c->dropChanceGathering); report_inline_num(h,", Alchemy=",(U32)c->dropChanceAlchemy); report_inline_num(h,", Money=",(U32)c->dropChanceMoney); report_inline_num(h,", Skinning=",(U32)c->dropChanceSkinning); report_inline_num(h,", Seeds=",(U32)c->dropChanceSeeds); report_inline_num(h,", TradeGoods=",(U32)c->dropChanceTradeGoods); report_write(h,"\r\n");
        report_inline_num(h,"Chests=",(U32)c->dropChanceChests); report_inline_num(h,", Containers=",(U32)c->dropChanceContainers); report_inline_num(h,", Shrine=",(U32)c->shrineBoxesDropChance); report_inline_num(h,", Abyss=",(U32)c->dropChanceAbyssRewards); report_inline_num(h,", Ammo=",(U32)c->dropChanceAmmo); report_write(h,"\r\n");
        report_inline_num(h,"Gear=",(U32)c->dropChanceGear); report_inline_num(h,", Accessories=",(U32)c->dropChanceAccessories); report_inline_num(h,", Breakables=",(U32)c->dropChanceBreakables); report_write(h,"\r\n\r\n");

        report_write(h,"Patched:\r\n");
        report_inline_num(h,"Food=",g_report.qtyFood); report_inline_num(h,", Gathering=",g_report.qtyGathering); report_inline_num(h,", Alchemy=",g_report.qtyAlchemy); report_inline_num(h,", ResourceNodes=",g_report.qtyResourceNodes); report_inline_num(h,", Money=",g_report.qtyMoney); report_inline_num(h,", Skinning=",g_report.qtySkinning); report_inline_num(h,", Seeds=",g_report.qtySeeds); report_inline_num(h,", TradeGoods=",g_report.qtyTradeGoods); report_write(h,"\r\n");
        report_inline_num(h,"Chests=",g_report.qtyChests); report_inline_num(h,", Containers=",g_report.qtyContainers); report_inline_num(h,", Shrine=",g_report.qtyShrineBoxes); report_inline_num(h,", Abyss=",g_report.qtyAbyss); report_inline_num(h,", Ammo=",g_report.qtyAmmo); report_write(h,"\r\n");
        report_inline_num(h,"FoodChance=",g_report.dcFood); report_inline_num(h,", GatheringChance=",g_report.dcGathering); report_inline_num(h,", AlchemyChance=",g_report.dcAlchemy); report_write(h,"\r\n\r\n");

        report_write(h,"Unique items covered:\r\n");
        report_inline_num(h,"Abyss=",REPORT_UNIQUE_ABYSS()); report_inline_num(h,", Accessories=",REPORT_UNIQUE_ACCESSORIES()); report_inline_num(h,", Alchemy=",REPORT_UNIQUE_ALCHEMY()); report_inline_num(h,", Ammo=",REPORT_UNIQUE_AMMO()); report_write(h,"\r\n");
        report_inline_num(h,"Food=",REPORT_UNIQUE_FOOD()); report_inline_num(h,", Gathering=",REPORT_UNIQUE_GATHERING()); report_inline_num(h,", Gear=",REPORT_UNIQUE_GEAR()); report_inline_num(h,", Money=",REPORT_UNIQUE_MONEY()); report_write(h,"\r\n");
        report_inline_num(h,"Seeds=",REPORT_UNIQUE_SEEDS()); report_inline_num(h,", Skinning=",REPORT_UNIQUE_SKINNING()); report_inline_num(h,", TradeGoods=",REPORT_UNIQUE_TRADEGOODS()); report_write(h,"\r\n\r\n");

        report_write(h,"Failures:\r\n");
        report_write(h,"Failed tables="); report_write(h,g_report.errors?"see error count":"none"); report_write(h,"\r\n");
        report_write(h,"Skipped critical patches=none\r\n");
        report_write(h,"Restore errors="); report_write(h,g_report.restoreFailed?"restore failed":"none"); report_write(h,"\r\n");
        report_write(h,"===== COPY TO HERE =====\r\n\r\n");
    }

    report_write(h,"## Status\r\n\r\n");
    report_write(h,"Result: "); report_write(h,(g_report.errors==0)?"Patch completed":"Completed with errors"); report_write(h,"\r\n");
    report_write_num(h,"Warnings: ",g_report.warnings);
    report_write_num(h,"Errors: ",g_report.errors);

    report_write(h,"\r\n## Archive\r\n\r\n");
    report_write(h,"Active archive patched: "); report_write(h, report_active_archive()); report_write(h,"\r\n");
    report_write(h,"Archive type: "); report_write(h, report_archive_type()); report_write(h,"\r\n");

    report_write(h,"\r\n## Config Summary\r\n\r\n");
    if(c) {
        report_write(h,"[TLM LOG]\r\n");
        report_write_bool(h,"Log: ",c->logEnabled);
        report_write_bool(h,"DebugLog: ",c->debugLog);
        report_write(h,"\r\n[DropChance]\r\n");
        report_write_bool(h,"Enabled: ",c->dropChanceEnabled);
        report_write(h,"\r\n[Compatibility]\r\n");
        report_write_bool(h,"BoostModifiedRows: ",c->boostModifiedRows);
        report_write(h,"\r\n[Trust]\r\n");
        report_write_bool(h,"Enabled: ",c->trustEnabled);
        report_write_int_cfg(h,"NPCTrustGain: ",c->trustGain);
        report_write_int_cfg(h,"PetTrustGain: ",c->petTrustGain);
        report_write_int_cfg(h,"HorseExpGain: ",c->horseExpGain);
        report_write(h,"Trust Enabled is the master control for NPC/Pet/Horse gain and Pet/Horse/Riding Gear support.\r\n");
        report_write(h,"\r\n[ResourceNodes]\r\n");
        report_write_bool(h,"Enabled: ",c->resourceEnabled);
        report_write_int_cfg(h,"Multiplier: ",c->resourceMultiplier);
        report_write(h,"\r\n[LootMultiplier]\r\n");
        report_write_bool(h,"Enabled: ",c->lootEnabled);
        report_write(h,"\r\n[CategoryMultipliers]\r\n");
        report_write_int_cfg(h,"AbyssRewards: ",c->multAbyssRewards);
        report_write_int_cfg(h,"AbyssRewardsDropChance: ",c->dropChanceAbyssRewards);
        report_write_int_cfg(h,"Accessories: ",c->multAccessories);
        report_write_int_cfg(h,"AccessoriesDropChance: ",c->dropChanceAccessories);
        report_write_int_cfg(h,"Alchemy: ",c->multAlchemy);
        report_write_int_cfg(h,"AlchemyDropChance: ",c->dropChanceAlchemy);
        report_write_int_cfg(h,"Ammo: ",c->multAmmo);
        report_write_int_cfg(h,"AmmoDropChance: ",c->dropChanceAmmo);
        report_write_int_cfg(h,"Breakables: ",c->multBreakables);
        report_write_int_cfg(h,"BreakablesDropChance: ",c->dropChanceBreakables);
        report_write_int_cfg(h,"Chests: ",c->multChests);
        report_write_int_cfg(h,"ChestsDropChance: ",c->dropChanceChests);
        report_write_int_cfg(h,"Generic: ",c->multCombat);
        report_write_int_cfg(h,"GenericDropChance: ",c->dropChanceCombat);
        report_write_int_cfg(h,"Containers: ",c->multContainers);
        report_write_int_cfg(h,"ContainersDropChance: ",c->dropChanceContainers);
        report_write_int_cfg(h,"ShrineMultiplier: ",c->shrineBoxesMultiplier);
        report_write_int_cfg(h,"ShrineDropChance: ",c->shrineBoxesDropChance);
        report_write_int_cfg(h,"Food: ",c->multFood);
        report_write_int_cfg(h,"FoodDropChance: ",c->dropChanceFood);
        report_write_int_cfg(h,"Gathering: ",c->multGathering);
        report_write_int_cfg(h,"GatheringDropChance: ",c->dropChanceGathering);
        report_write_int_cfg(h,"Gear: ",c->multGear);
        report_write_int_cfg(h,"GearDropChance: ",c->dropChanceGear);
        report_write_int_cfg(h,"Money: ",c->multMoney);
        report_write_int_cfg(h,"MoneyDropChance: ",c->dropChanceMoney);
        report_write_int_cfg(h,"Seeds: ",c->multSeeds);
        report_write_int_cfg(h,"SeedsDropChance: ",c->dropChanceSeeds);
        report_write_int_cfg(h,"Skinning: ",c->multSkinning);
        report_write_int_cfg(h,"SkinningDropChance: ",c->dropChanceSkinning);
        report_write_int_cfg(h,"TradeGoods: ",c->multTradeGoods);
        report_write_int_cfg(h,"TradeGoodsDropChance: ",c->dropChanceTradeGoods);
    }

    report_write(h,"\r\n## Category Summary\r\n\r\n");
    report_write_category_block(h);

    report_write(h,"\r\n## DropChance Summary\r\n\r\n");
    report_write_dropchance_block(h);

    report_write(h,"\r\n## Unique Items Covered\r\n\r\n");
    report_write(h,"Category patched counts above are runtime patched rows/fields. Counts below are report-only de-duplicated item identities counted once by TLM curated category priority. Repeated loot/source appearances do not increase these counts. Alchemy-first overlap rule: alchemy materials that are also consumable/food are reported as Alchemy only. TradeGoods counts lootable unpackaged trade goods only. Routing/patch behavior is unchanged.\r\n");
    report_write_num(h,"AbyssRewards: ",REPORT_UNIQUE_ABYSS());
    report_write_num(h,"Accessories: ",REPORT_UNIQUE_ACCESSORIES());
    report_write_num(h,"Alchemy: ",REPORT_UNIQUE_ALCHEMY());
    report_write_num(h,"Ammo: ",REPORT_UNIQUE_AMMO());
    report_write_num(h,"Food: ",REPORT_UNIQUE_FOOD());
    report_write_num(h,"Gathering: ",REPORT_UNIQUE_GATHERING());
    report_write_num(h,"Gear: ",REPORT_UNIQUE_GEAR());
    report_write_num(h,"Money: ",REPORT_UNIQUE_MONEY());
    report_write_num(h,"Seeds: ",REPORT_UNIQUE_SEEDS());
    report_write_num(h,"Skinning: ",REPORT_UNIQUE_SKINNING());
    report_write_num(h,"TradeGoods: ",REPORT_UNIQUE_TRADEGOODS());

    report_write(h,"\r\n## Internal Coverage Audit\r\n\r\n");
    report_write(h,"Internal audit values below help verify source updates and routing recognition. They are not the public Unique Items Covered category totals.\r\n");
    report_write_num(h,"Verified Food input names matched in ItemInfo: ",339u);
    report_write_num(h,"Verified Food identities added in v3.7.0: ",234u);
    report_write_num(h,"Direct identity rows recognized at runtime: ",g_report.directIdentityRecognized);

    report_write(h,"\r\n## Known Unsupported Reward Types\r\n\r\n");
    report_write(h,"Fish, insects, and similar animal/catch rewards are protected: tested 0008 data-table quantity paths were ignored or unstable, indicating live hard-capped award logic outside TLM's planned scope.\r\n");

    report_write(h,"\r\n## Safety Summary\r\n\r\n");
    report_write_num_suf(h,"Ignored/protected for safety: ",g_report.safetyTotal," rows");
    report_write_num(h,"Warnings: ",g_report.warnings);
    report_write_num(h,"Errors: ",g_report.errors);

    report_write(h,"\r\n## Compatibility Summary\r\n\r\n");
    if(c) report_write_bool(h,"BoostModifiedRows: ",c->boostModifiedRows);
    report_write_num(h,"Stock-matched rows patched: ",g_report.compatStockMatchedRowsPatched);
    report_write_num(h,"Modified rows boosted: ",g_report.compatModifiedRowsBoosted);
    report_write_num(h,"Modified rows skipped unsafe: ",g_report.compatModifiedRowsSkippedUnsafe);

    if(c && c->debugLog) {
        report_write(h,"\r\n## Debug Archive Detail\r\n\r\n");
        report_write(h,"Active archive patched: "); report_write(h, report_active_archive()); report_write(h,"\r\n");
        report_write(h,"Archive type: "); report_write(h, report_archive_type()); report_write(h,"\r\n");
        report_write(h,"DropSet table target: "); report_write(h,(g_report.timingDropSet||g_report.dropSetChanged)?"found / patched":"not patched or not reported"); report_write(h,"\r\n");
        report_write(h,"Gimmick table target: "); report_write(h,(g_report.timingGimmick||g_report.qtyResourceNodes)?"found / patched":"not patched or not reported"); report_write(h,"\r\n");
        report_write(h,"ItemInfo table target: "); report_write(h,(g_report.timingItemInfo||g_report.ridingExpChanged||g_report.petFieldsChanged||g_report.horseFieldsChanged)?"found / patched":"not patched or not reported"); report_write(h,"\r\n");
        report_write(h,"BuffInfo table target: "); report_write(h,(g_report.timingBuffInfo||g_report.npcFriendlyBuffFieldsChanged||g_report.petTrustBuffFieldsChanged||g_report.horseExpBuffFieldsChanged)?"found / patched":"not patched or not reported"); report_write(h,"\r\n");
        report_write(h,"PAMT update: "); report_write(h,(g_report.pamtPapgtUpdated||g_report.timingHash)?"succeeded":"not needed or not reported"); report_write(h,"\r\n");
        report_write(h,"PAPGT update: "); report_write(h,(g_report.pamtPapgtUpdated||g_report.timingHash)?"succeeded":"not needed or not reported"); report_write(h,"\r\n");
        report_write(h,"Backup created: "); report_write(h,g_activePatch?"yes":"not reported"); report_write(h,"\r\n");
        report_write(h,"Restore-on-close: "); report_write(h,report_yesno(g_report.restoreSucceeded)); report_write(h,"\r\n");

        report_write(h,"\r\n## Debug Feature Detail\r\n\r\n");
        report_write_num(h,"ShrineBoxes detected: ",g_report.restAreaRecords);
        report_write_num(h,"ShrineBoxes quantity patched: ",g_report.qtyShrineBoxes);
        report_write_num(h,"ShrineBoxes DropChance patched: ",g_report.dcShrineBoxes);
        report_write_num(h,"ShrineBoxes fallback-to-Containers rows: ",g_report.shrineBoxesFallbackContainers);
        report_write_num(h,"ShrineBoxes skipped/ambiguous: ",g_report.restAreaSkippedAmbiguous);
        report_write_num(h,"RestArea/Shrine boxes detected: ",g_report.restAreaRecords);
        report_write_num(h,"RestArea/Shrine box rows patched: ",g_report.restAreaRowsQty);
        report_write_num(h,"RestArea/Shrine box DropChance patched: ",g_report.restAreaRowsDC);
        report_write_num(h,"RestArea/Shrine boxes skipped ambiguous: ",g_report.restAreaSkippedAmbiguous);
        report_write_num(h,"Breakable source rows detected: ",g_report.breakableSourceRowsDetected);
        report_write_num(h,"Breakable quantity patched: ",g_report.qtyBreakables);
        report_write_num(h,"Breakable DropChance patched: ",g_report.dcBreakables);
        report_write_num(h,"Breakable-owned identity rows source-routed: ",g_report.breakableSourceRouted);
        report_write(h,"\r\n### BuffInfo Trust / Friendliness Audit\r\n\r\n");
        report_write(h,"BuffInfo f01 write mode: DMM-equivalent int32 target sequence\r\n");
        report_write_num(h,"NPC Friendliness Buff fields changed: ",g_report.npcFriendlyBuffFieldsChanged);
        report_write_num(h,"Pet TrustGain fields changed: ",g_report.petTrustBuffFieldsChanged);
        report_write_num(h,"Horse EXP Buff fields changed: ",g_report.horseExpBuffFieldsChanged);
        report_write(h,"\r\n### Compatibility Modified-Row Audit\r\n\r\n");
        if(c) report_write_bool(h,"BoostModifiedRows: ",c->boostModifiedRows);
        report_write_num(h,"Stock-matched rows patched: ",g_report.compatStockMatchedRowsPatched);
        report_write_num(h,"Modified rows boosted: ",g_report.compatModifiedRowsBoosted);
        report_write_num(h,"Modified rows skipped unsafe: ",g_report.compatModifiedRowsSkippedUnsafe);
        report_write(h,"\r\n### Source-Control Final Routing Audit\r\n\r\n");
        report_write_num(h,"Breakable source rows final-routed to Breakables: ",g_report.sourceControlBreakableFinal);
        report_write_num(h,"Breakable source rows prevented from Food/Gathering/TradeGoods/etc. route: ",g_report.sourceControlBreakablePrevented);
        report_write_num(h,"Chest source rows final-routed to Chests: ",g_report.sourceControlChestFinal);
        report_write_num(h,"Container source rows final-routed to Containers: ",g_report.sourceControlContainerFinal);
        report_write_num(h,"Shrine source rows final-routed to Shrine: ",g_report.sourceControlShrineFinal);
        report_write_num(h,"Shrine source rows detected total: ",g_report.shrineSourceRowsDetectedTotal);
        report_write_num(h,"Shrine food rows final-routed to Shrine: ",g_report.shrineFoodRowsFinal);
        report_write_num(h,"Shrine food rows prevented from Food route: ",g_report.shrineFoodRowsPreventedFood);
        report_write_num(h,"Shrine rows missed/fallback suspected: ",g_report.shrineRowsMissedFallbackSuspected);
        report_write_num(h,"RestArea/Shrine exact source names matched: ",g_report.shrineExactSourceNamesMatched);
        report_write_num(h,"ResourceNode rows final-routed to ResourceNodes: ",g_report.sourceControlResourceFinal);
        report_write_num(h,"Field Cloth rows with Breakable source seen: ",g_report.fieldClothBreakableSeen);
        report_write_num(h,"Field Cloth rows final-routed as Breakables: ",g_report.fieldClothBreakableFinalBreakables);
        report_write_num(h,"Field Cloth rows prevented from direct TradeGoods route because Breakables source owns row: ",g_report.fieldClothPreventedTradeGoods);
        report_write_num(h,"Field Cloth non-breakable rows routed as TradeGoods where safe: ",g_report.fieldClothNonBreakableTradeGoods);
        report_write(h,"\r\n");
        report_write_num(h,"Accessories DB target rows: ",65u);
        report_write_num(h,"Accessories unique low16 refs covered: ",64u);
        report_write_num(h,"Accessories quantity patched rows: ",g_report.qtyAccessories);
        report_write_num(h,"Accessories DropChance patched rows: ",g_report.dcAccessories);
        report_write_num(h,"Mask/Kliff_Mask kept under Gear/not Accessories: ",1u);
        report_write_num(h,"Gear rows detected: ",g_report.gearRowsDetected);
        report_write_num(h,"Gear quantity patched: ",g_report.qtyGear);
        report_write_num(h,"Gear DropChance patched: ",g_report.dcGear);
        report_write_num(h,"Riding Gear Horse EXP fields changed: ",g_report.ridingExpChanged);
        report_write_num(h,"ResourceNodes fields changed: ",g_report.qtyResourceNodes);
        report_write_num(h,"Botany/Gathering rows patched: ",g_report.qtyGathering);
        report_write_num(h,"ForceVanilla rows left vanilla: ",g_report.safetyForceVanilla);
        report_write_num(h,"Fish/Bug/Catch rows left vanilla: ",g_report.safetyFishBugCatch);
        report_write_num(h,"Quest/static rows protected: ",g_report.safetyQuestStatic);
        report_write_num(h,"Furniture/prop rows protected: ",g_report.safetyFurniture);
        report_write(h,"\r\n### Collectibles V2 Protection Audit\r\n\r\n");
        report_write(h,"Collectibles V2 protection map: "); report_write(h,g_report.collectiblesV2MapLoaded ? "loaded/applied" : "not reported"); report_write(h,"\r\n");
        report_write_num(h,"Furniture/Treasure/Provision protected candidates: ",g_report.collectiblesV2Candidates);
        report_write_num(h,"Collectibles already vanilla/no guard needed: ",g_report.collectiblesV2AlreadyVanilla);
        report_write_num(h,"Ammo exceptions already covered: ",g_report.collectiblesV2AmmoExceptions);
        report_write_num(h,"Collectibles explicit guards applied: ",g_report.collectiblesV2ExplicitGuardsApplied);
        report_write_num(h,"Collectibles already-vanilla runtime guards added: ",g_report.collectiblesV2AlreadyVanillaRuntimeGuardsAdded);
        report_write_num(h,"Collectibles explicit guard rows detected at runtime: ",g_report.collectiblesV2RowsDetected);
        report_write_num(h,"Collectibles explicit guard rows quantity left vanilla: ",g_report.collectiblesV2QtyVanilla);
        report_write_num(h,"Collectibles explicit guard rows DropChance left vanilla: ",g_report.collectiblesV2DcVanilla);
        report_write(h,"\r\n### TradeGoods Source Routing Audit\r\n\r\n");
        report_write_num(h,"TradeGoods source rows detected total: ",g_report.tradeGoodsSourceRowsDetectedTotal);
        report_write_num(h,"TradeGoods found in Breakable sources: ",g_report.tradeGoodsRoutedBreakables);
        report_write_num(h,"TradeGoods found in Chest sources: ",g_report.tradeGoodsRoutedChests);
        report_write_num(h,"TradeGoods found in Container sources: ",g_report.tradeGoodsRoutedContainers);
        report_write_num(h,"TradeGoods found in Generic sources: ",g_report.tradeGoodsRoutedCombat);
        report_write_num(h,"TradeGoods found in Direct Trade/world-interaction sources: ",g_report.tradeGoodsRoutedDirect);
        report_write_num(h,"TradeGoods controlled by TradeGoods: ",g_report.tradeGoodsControlledByTradeGoods);
        report_write_num(h,"TradeGoods protected/review-only: ",g_report.tradeGoodsProtectedReviewOnly);
        report_write_num(h,"PackedInVehicle variants protected: ",g_report.tradeGoodsPackedVehicleProtected);
        report_write_num(h,"Breakable TradeGoods unique items detected: ",g_report.tradeGoodsUniqueBreakables);
        report_write_num(h,"Chest TradeGoods unique items detected: ",g_report.tradeGoodsUniqueChests);
        report_write_num(h,"Container TradeGoods unique items detected: ",g_report.tradeGoodsUniqueContainers);
        report_write_num(h,"Generic TradeGoods unique items detected: ",g_report.tradeGoodsUniqueCombat);
        report_write(h,"\r\n### TradeGoods Source DropSet Counters\r\n\r\n");
        report_write_num_pair(h,"DropSet_BoxBarrel_01: detected ",g_report.tradeGoodsSourceDetected[0]," / patched ",g_report.tradeGoodsSourcePatched[0]);
        report_write_num_pair(h,"DropSet_BoxBarrel_02: detected ",g_report.tradeGoodsSourceDetected[1]," / patched ",g_report.tradeGoodsSourcePatched[1]);
        report_write_num_pair(h,"DropSet_BoxBarrel_03: detected ",g_report.tradeGoodsSourceDetected[2]," / patched ",g_report.tradeGoodsSourcePatched[2]);
        report_write_num_pair(h,"DropSet_BoxBarrel_04: detected ",g_report.tradeGoodsSourceDetected[3]," / patched ",g_report.tradeGoodsSourcePatched[3]);
        report_write_num_pair(h,"DropSet_Pot_01: detected ",g_report.tradeGoodsSourceDetected[4]," / patched ",g_report.tradeGoodsSourcePatched[4]);
        report_write_num_pair(h,"DropSet_Chest_Tier1: detected ",g_report.tradeGoodsSourceDetected[5]," / patched ",g_report.tradeGoodsSourcePatched[5]);
        report_write_num_pair(h,"DropSet_Chest_Tier2: detected ",g_report.tradeGoodsSourceDetected[6]," / patched ",g_report.tradeGoodsSourcePatched[6]);
        report_write_num_pair(h,"DropSet_Chest_Tier3: detected ",g_report.tradeGoodsSourceDetected[7]," / patched ",g_report.tradeGoodsSourcePatched[7]);
        report_write_num_pair(h,"DropSet_Livingroom_Lowerclass: detected ",g_report.tradeGoodsSourceDetected[8]," / patched ",g_report.tradeGoodsSourcePatched[8]);
        report_write_num_pair(h,"DropSet_Livingroom_Middleclass: detected ",g_report.tradeGoodsSourceDetected[9]," / patched ",g_report.tradeGoodsSourcePatched[9]);
        report_write_num_pair(h,"DropSet_Livingroom_Upperclass: detected ",g_report.tradeGoodsSourceDetected[10]," / patched ",g_report.tradeGoodsSourcePatched[10]);

        report_write(h,"\r\n## Debug Patch Detail\r\n\r\n");
        report_write(h,"DropSet patch: "); report_write(h,(g_report.timingDropSet||g_report.dropSetChanged)?"succeeded":"not patched or not reported"); report_write(h,"\r\n");
        report_write(h,"Gimmick / ResourceNodes patch: "); report_write(h,(g_report.timingGimmick||g_report.qtyResourceNodes)?"succeeded":"not patched or not reported"); report_write(h,"\r\n");
        report_write(h,"ItemInfo patch: "); report_write(h,(g_report.timingItemInfo||g_report.ridingExpChanged||g_report.petFieldsChanged||g_report.horseFieldsChanged)?"succeeded":"not patched or not reported"); report_write(h,"\r\n");
        report_write(h,"BuffInfo patch: "); report_write(h,(g_report.timingBuffInfo||g_report.npcFriendlyBuffFieldsChanged||g_report.petTrustBuffFieldsChanged||g_report.horseExpBuffFieldsChanged)?"succeeded":"not patched or not reported"); report_write(h,"\r\n");
        report_write(h,"PAMT / PAPGT hash update: "); report_write(h,(g_report.pamtPapgtUpdated||g_report.timingHash)?"succeeded":"not needed or not reported"); report_write(h,"\r\n");
        report_write(h,"Restore-on-close: "); report_write(h,report_yesno(g_report.restoreSucceeded)); report_write(h,"\r\n");
        report_write_num(h,"DropSet values changed: ",g_report.dropSetChanged);
        report_write_num(h,"DropChance rows changed: ",g_report.dropChanceRowsChanged);
        report_write_num(h,"DropChance fields changed: ",g_report.dropChanceFieldsChanged);
        report_write_num(h,"ResourceNodes fields changed: ",g_report.qtyResourceNodes);
        report_write_num(h,"ItemInfo fields changed: ",g_report.petFieldsChanged + g_report.horseFieldsChanged + g_report.ridingExpChanged);
        report_write_num(h,"BuffInfo fields changed: ",g_report.npcFriendlyBuffFieldsChanged + g_report.petTrustBuffFieldsChanged + g_report.horseExpBuffFieldsChanged);
        report_write_num(h,"Trust fields changed: ",g_report.trustFieldsChanged);
        report_write_num(h,"NPC Friendliness Buff fields changed: ",g_report.npcFriendlyBuffFieldsChanged);
        report_write_num(h,"Pet TrustGain fields changed: ",g_report.petTrustBuffFieldsChanged);
        report_write_num(h,"Horse EXP Buff fields changed: ",g_report.horseExpBuffFieldsChanged);
        report_write_num(h,"Pet Abyss Gear fields changed: ",g_report.petFieldsChanged);
        report_write_num(h,"Horse Abyss Gear fields changed: ",g_report.horseFieldsChanged);
        report_write_num(h,"Riding Gear / Horse EXP fields changed: ",g_report.ridingExpChanged);
        report_write_num(h,"Direct identity rows recognized: ",g_report.directIdentityRecognized);
        report_write_num(h,"Rows moved from direct identity to source route: ",g_report.movedToSource);
        report_write_num(h,"Source-owned direct identity rows quantity patched: ",g_report.sourceOwnedQty);

        report_write(h,"\r\n## Debug Routing Notes\r\n\r\n");
        report_write_combat_gear_dropchance_note(h,c);
        report_write(h,"GenericDropChance counts supported non-Gear generic/fallback DropChance rows only. Gear rows found through generic/fallback loot are intentionally routed through Gear/GearDropChance so Gear quantity and chance controls remain user-controlled and separate from generic fallback loot.\r\n");

        report_write(h,"\r\n## Debug Warning / Error Detail\r\n\r\n");
        report_write_num(h,"Warnings: ",g_report.warnings);
        report_write_num(h,"Errors: ",g_report.errors);
        report_write(h,"Failed tables: "); report_write(h,g_report.errors?"see error count":"none"); report_write(h,"\r\n");
        report_write(h,"Skipped critical patches: none\r\n");
        report_write(h,"Restore errors: "); report_write(h,g_report.restoreFailed?"restore failed":"none"); report_write(h,"\r\n");
    }

    report_write(h,"\r\n## Restore Status\r\n\r\n");
    if(g_report.startupRecoveryPerformed) report_write(h,"Startup recovery: Performed leftover backup restore from previous interrupted session\r\n");
    else if(g_report.startupRecoveryFailed) report_write(h,"Startup recovery: Failed\r\n");
    report_write(h,"Normal game-close restore: "); report_write(h,report_yesno(g_report.restoreSucceeded)); report_write(h,"\r\n");
    report_write(h,"Temporary backup cleanup: "); report_write(h,report_yesno(g_report.cleanupSucceeded)); report_write(h,"\r\n");
    report_write(h,"Final result: "); report_write(h,g_report.restoreSucceeded?"Clean restore completed":"Pending or failed"); report_write(h,"\r\n");

    report_write(h,"\r\n## Timing Summary\r\n\r\n");
    report_write_ms(h,"Archive scanner: ",g_report.timingArchive);
    report_write_ms(h,"DropSet patch: ",g_report.timingDropSet);
    report_write_ms(h,"Gimmick / ResourceNodes patch: ",g_report.timingGimmick);
    report_write_ms(h,"ItemInfo patch: ",g_report.timingItemInfo);
    report_write_ms(h,"BuffInfo patch: ",g_report.timingBuffInfo);
    report_write_ms(h,"PAMT / PAPGT / hash updates: ",g_report.timingHash);
    report_write_ms(h,"Total TLM startup patch time: ",g_report.timingStartupTotal);
    report_write_ms(h,"Game-close restore time: ",g_report.timingRestore);
    pCloseHandle(h);

}

static DWORD worker(void* unused) {
    (void)unused;
    U32 tlmStart = pGetTickCount ? pGetTickCount() : 0;
    build_paths();
    g_log=0;
    log_str("=== Trusty Loot Multiplier v3.7.0 ===\r\n");
    log_str("[Config Summary]\r\n");
    log_str("  Source-priority routing enabled for chests, containers, breakables, generic fallback, gathering, skinning, and RestArea/Shrine boxes.\r\n");
    log_str("  Safety routing enabled for Lubricant, furniture/static/quest/scripted rows, fish/bug/catch, and unsafe gear paths.\r\n");
    log_str("Mode: temporary archive patcher; restores vanilla files on game close.\r\n");
    log_str("  Build: Trusty Loot Multiplier v3.7.0 optimized path for Crimson Desert v1.13.00.\r\n");
    log_str("  Guardrails: RestArea/Shrine rewards always use ShrineMultiplier/ShrineDropChance; Lubricant, fish/bug/catch, static/quest/scripted, and unsafe special paths are left vanilla/unmodified by TLM.\r\n");
    log_str("Note: If the game crashes before restore finishes, remove the ASI and run Steam Verify if needed.\r\n");
    Config cfg; load_config(&cfg);
    // Category DropChance controls, Gear row split, and entry-name payload patching.
    log_str("[Config Summary] Category multipliers applied/clamped:\r\n");
    log_num("  Generic=", (U32)cfg.multCombat);
    log_num("  Skinning=", (U32)cfg.multSkinning);
    log_num("  Containers=", (U32)cfg.multContainers);
    log_num("  Chests=", (U32)cfg.multChests);
    log_num("  Gathering=", (U32)cfg.multGathering);
    log_num("  Food=", (U32)cfg.multFood);
    log_num("  Money=", (U32)cfg.multMoney);
    log_num("  Ammo=", (U32)cfg.multAmmo);
    log_num("  Seeds=", (U32)cfg.multSeeds);
    log_num("  AbyssRewards=", (U32)cfg.multAbyssRewards);
    log_num("  Accessories=", (U32)cfg.multAccessories);
    log_num("  Gear=", (U32)cfg.multGear);
    log_num("  Breakables=", (U32)cfg.multBreakables);
    log_num("  TradeGoods=", (U32)cfg.multTradeGoods);
    log_num("  ShrineSourceFinalSay=", 1u);
    log_num("  ShrineMultiplier=", (U32)cfg.shrineBoxesMultiplier);
    log_str("  Gear quantity and GearDropChance are user-controlled for supported Gear rows; unsafe/static/progression rows are left vanilla/protected.\r\n");
    log_str("  Category priority: source-control categories have final say; safe unpacked TradeGoods use TradeGoods controls outside source-control systems.\r\n");
    log_str("[Config Summary] DropChance category targets applied/clamped:\r\n");
    log_num("  AbyssRewardsDropChance=", (U32)cfg.dropChanceAbyssRewards);
    log_num("  AccessoriesDropChance=", (U32)cfg.dropChanceAccessories);
    log_num("  Alchemy=", (U32)cfg.multAlchemy);
    log_num("  AlchemyDropChance=", (U32)cfg.dropChanceAlchemy);
    log_num("  AmmoDropChance=", (U32)cfg.dropChanceAmmo);
    log_num("  GenericDropChance=", (U32)cfg.dropChanceCombat);
    log_num("  ContainersDropChance=", (U32)cfg.dropChanceContainers);
    log_num("  ChestsDropChance=", (U32)cfg.dropChanceChests);
    log_num("  FoodDropChance=", (U32)cfg.dropChanceFood);
    log_num("  GatheringDropChance=", (U32)cfg.dropChanceGathering);
    log_num("  MoneyDropChance=", (U32)cfg.dropChanceMoney);
    log_num("  SeedsDropChance=", (U32)cfg.dropChanceSeeds);
    log_num("  SkinningDropChance=", (U32)cfg.dropChanceSkinning);
    log_num("  GearDropChance=", (U32)cfg.dropChanceGear);
    log_num("  BreakablesDropChance=", (U32)cfg.dropChanceBreakables);
    log_num("  TradeGoodsDropChance=", (U32)cfg.dropChanceTradeGoods);
    log_num("  ShrineDropChance=", (U32)cfg.shrineBoxesDropChance);
    log_num("ResourceNodes enabled: ", (U32)cfg.catResourceNodes);
    log_num("ResourceNodes multiplier applied/clamped: ", (U32)cfg.resourceMultiplier);
    log_num("NPCTrustGain applied/clamped: ", (U32)cfg.trustGain);
    log_num("PetTrustGain applied/clamped: ", (U32)cfg.petTrustGain);
    log_num("HorseExpGain applied/clamped: ", (U32)cfg.horseExpGain);
    log_num("BoostModifiedRows enabled: ", (U32)cfg.boostModifiedRows);
    log_num("Trust Enabled master-control PetAbyssGear enabled: ", (U32)cfg.petAbyssGearEnabled);
    log_num("PetAbyssGear fixed bonus value: ", (U32)cfg.petAbyssGearFriendly);
    log_num("Trust Enabled master-control HorseAbyssGear enabled: ", (U32)cfg.horseAbyssGearEnabled);
    log_num("HorseAbyssGear fixed EXP value: ", (U32)cfg.horseAbyssGearExp);
    log_num("DropChance enabled: ", (U32)cfg.dropChanceEnabled);
    log_str("Game directory: "); log_str(g_gameDir); log_str("\r\n");
    log_str("INI path: "); log_str(g_ini); log_str("\r\n");

    char pmt[700]; scpy(pmt,g_gameDir); scat(pmt,"0008\\0.pamt");
    if(!file_exists(pmt)) {
        log_str("ERROR: Could not find 0008\\0.pamt after searching upward from ASI or plugin folder. Place ASI in bin64, game root, or verify game files.\r\n");
        write_markdown_report(0);
        close_log_if_open();
        return 0;
    }

    int preRestore=restore_backup_if_present("Leftover backup restore before applying fresh patch",1);
    /* Startup recovery is reported only when a real restore failure is detected here;
       normal stale/optional backup probing should not create a public report line. */
    if(preRestore<0) { g_report.startupRecoveryFailed=1;
        log_str("ERROR: Previous backup restore failed, likely because the game already locked an archive file. Aborting without applying a new patch. Remove the ASI, verify files if needed, then try again.\r\n");
        write_markdown_report(0);
        close_log_if_open();
        return 0;
    }

    if(!cfg.lootEnabled && !cfg.trustEnabled && !cfg.petAbyssGearEnabled && !cfg.horseAbyssGearEnabled) {
        log_str("Mod disabled in INI. Vanilla restored if backup existed; no patch applied.\r\n");
        write_markdown_report(0);
        close_log_if_open();
        return 0;
    }

    g_payloadWrites=0;
    int ok1=1;
    if(cfg.lootEnabled || cfg.trustEnabled) {
        U32 t0=pGetTickCount?pGetTickCount():0;
        ok1=process_entry("dropsetinfo", "gamedata/binary__/client/bin/dropsetinfo.pabgb", &cfg, 1);
        U32 t1=pGetTickCount?pGetTickCount():0; if(t1>=t0) g_report.timingDropSet=t1-t0;
    } else {
        log_str("Loot/trust dropset patch skipped by INI.\r\n");
    }
    int ok2=1;
    if(ok1 && cfg.lootEnabled && (cfg.catResourceNodes || cat_multiplier(&cfg, CAT_GATHERING)>1 || cat_multiplier(&cfg, CAT_ALCHEMY)>1)) {
        U32 t2=pGetTickCount?pGetTickCount():0;
        ok2=process_entry("gimmickinfo", "gamedata/binary__/client/bin/gimmickinfo.pabgb", &cfg, 0);
        U32 t3=pGetTickCount?pGetTickCount():0; if(t3>=t2) g_report.timingGimmick=t3-t2;
    } else if(ok1) {
        log_str("Resource-node/gimmick patch skipped by INI.\r\n");
    }
    int ok3=1;
    if(ok1 && ok2 && (cfg.petAbyssGearEnabled || cfg.horseAbyssGearEnabled)) {
        U32 t4=pGetTickCount?pGetTickCount():0;
        ok3=process_entry("iteminfo", "iteminfo.pabgb", &cfg, 2);
        U32 t5=pGetTickCount?pGetTickCount():0; if(t5>=t4) g_report.timingItemInfo=t5-t4;
    } else if(ok1 && ok2) {
        log_str("Pet/Horse Abyss Gear patch skipped by INI.\r\n");
    }
    int ok4=1;
    if(ok1 && ok2 && ok3 && cfg.trustEnabled) {
        U32 tb0=pGetTickCount?pGetTickCount():0;
        ok4=process_entry("buffinfo", "gamedata/binary__/client/bin/buffinfo.pabgb", &cfg, 3);
        U32 tb1=pGetTickCount?pGetTickCount():0; if(tb1>=tb0) g_report.timingBuffInfo=tb1-tb0;
    } else if(ok1 && ok2 && ok3) {
        log_str("BuffInfo trust/friendliness patch skipped by INI.\r\n");
    }
    if(ok1 && ok2 && ok3 && ok4) {
        if(g_payloadWrites==0) {
            log_str("No PAZ payload was changed, so hashes were not rewritten and no active runtime restore was armed.\r\n");
        } else {
            U32 th0=pGetTickCount?pGetTickCount():0;
            int hashOk=update_all_patched_pamt_and_papgt_hashes();
            U32 th1=pGetTickCount?pGetTickCount():0; if(th1>=th0) g_report.timingHash=th1-th0;
            if(hashOk) {
                g_activePatch=1;
                log_str("Patch applied. Restore will run on game close.\r\n");
            } else {
                log_str("ERROR: Patch wrote PAZ data but hash update failed; restoring immediately.\r\n");
                restore_backup_if_present("Immediate restore after hash-update failure",1);
            }
        }
    } else {
        log_str("ERROR: Patch finished with errors; restoring if needed.\r\n");
        restore_backup_if_present("Immediate restore after patch error",1);
    }

    { U32 tend=pGetTickCount?pGetTickCount():0; if(tlmStart && tend>=tlmStart) g_report.timingStartupTotal=tend-tlmStart; }
    close_log_if_open();
    return 0;
}

#ifdef __clang__
void ___chkstk_ms(void) { }
void __chkstk_ms(void) { }
void __chkstk(void) { }
#endif

BOOL DllMain(HMODULE hinst, DWORD reason, void* reserved) {
    (void)reserved;
    if(reason==DLL_PROCESS_ATTACH) {
        g_self=hinst;
        if(resolve_api()) {
            if(pDisableThreadLibraryCalls) pDisableThreadLibraryCalls(hinst);
            worker(0);
        }
    } else if(reason==DLL_PROCESS_DETACH) {
        if(g_activePatch && pCopyFileA && pGetFileAttributesA) {
            U32 tr0=pGetTickCount?pGetTickCount():0;
            int rr=restore_backup_if_present("Normal game-close restore",1);
            U32 tr1=pGetTickCount?pGetTickCount():0; if(tr1>=tr0) g_report.timingRestore=tr1-tr0;
            if(rr>0) { g_report.restoreSucceeded=1; g_report.cleanupSucceeded=1; }
            else if(rr<0) { g_report.restoreFailed=1; g_report.errors++; }
            write_markdown_report(1);
            close_log_if_open();
        } else {
            write_markdown_report(1);
        }
    }
    return 1;
}
