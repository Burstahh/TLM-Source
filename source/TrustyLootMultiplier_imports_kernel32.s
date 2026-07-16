    .section .idata$2,"dr"
    .globl __IMPORT_DESCRIPTOR_KERNEL32
__IMPORT_DESCRIPTOR_KERNEL32:
    .long __kernel32_int@IMGREL
    .long 0
    .long 0
    .long __kernel32_name@IMGREL
    .long __kernel32_iat@IMGREL

    .section .idata$3,"dr"
    .long 0,0,0,0,0

    .section .idata$4,"dr"
__kernel32_int:
    .long __hint_CreateThread@IMGREL
    .long 0
    .long __hint_Sleep@IMGREL
    .long 0
    .long __hint_GetModuleFileNameA@IMGREL
    .long 0
    .long __hint_GetPrivateProfileStringA@IMGREL
    .long 0
    .long __hint_CreateFileA@IMGREL
    .long 0
    .long __hint_ReadFile@IMGREL
    .long 0
    .long __hint_WriteFile@IMGREL
    .long 0
    .long __hint_CloseHandle@IMGREL
    .long 0
    .long __hint_SetFilePointerEx@IMGREL
    .long 0
    .long __hint_GetFileSizeEx@IMGREL
    .long 0
    .long __hint_GetFileAttributesA@IMGREL
    .long 0
    .long __hint_CopyFileA@IMGREL
    .long 0
    .long __hint_CreateDirectoryA@IMGREL
    .long 0
    .long __hint_DeleteFileA@IMGREL
    .long 0
    .long __hint_VirtualAlloc@IMGREL
    .long 0
    .long __hint_VirtualFree@IMGREL
    .long 0
    .long __hint_DisableThreadLibraryCalls@IMGREL
    .long 0
    .long __hint_FindFirstFileA@IMGREL
    .long 0
    .long __hint_FindNextFileA@IMGREL
    .long 0
    .long __hint_FindClose@IMGREL
    .long 0
    .long __hint_GetTickCount@IMGREL
    .long 0
    .quad 0

    .section .idata$5,"dw"
__kernel32_iat:
    .globl __imp_CreateThread
__imp_CreateThread:
    .long __hint_CreateThread@IMGREL
    .long 0
    .globl __imp_Sleep
__imp_Sleep:
    .long __hint_Sleep@IMGREL
    .long 0
    .globl __imp_GetModuleFileNameA
__imp_GetModuleFileNameA:
    .long __hint_GetModuleFileNameA@IMGREL
    .long 0
    .globl __imp_GetPrivateProfileStringA
__imp_GetPrivateProfileStringA:
    .long __hint_GetPrivateProfileStringA@IMGREL
    .long 0
    .globl __imp_CreateFileA
__imp_CreateFileA:
    .long __hint_CreateFileA@IMGREL
    .long 0
    .globl __imp_ReadFile
__imp_ReadFile:
    .long __hint_ReadFile@IMGREL
    .long 0
    .globl __imp_WriteFile
__imp_WriteFile:
    .long __hint_WriteFile@IMGREL
    .long 0
    .globl __imp_CloseHandle
__imp_CloseHandle:
    .long __hint_CloseHandle@IMGREL
    .long 0
    .globl __imp_SetFilePointerEx
__imp_SetFilePointerEx:
    .long __hint_SetFilePointerEx@IMGREL
    .long 0
    .globl __imp_GetFileSizeEx
__imp_GetFileSizeEx:
    .long __hint_GetFileSizeEx@IMGREL
    .long 0
    .globl __imp_GetFileAttributesA
__imp_GetFileAttributesA:
    .long __hint_GetFileAttributesA@IMGREL
    .long 0
    .globl __imp_CopyFileA
__imp_CopyFileA:
    .long __hint_CopyFileA@IMGREL
    .long 0
    .globl __imp_CreateDirectoryA
__imp_CreateDirectoryA:
    .long __hint_CreateDirectoryA@IMGREL
    .long 0
    .globl __imp_DeleteFileA
__imp_DeleteFileA:
    .long __hint_DeleteFileA@IMGREL
    .long 0
    .globl __imp_VirtualAlloc
__imp_VirtualAlloc:
    .long __hint_VirtualAlloc@IMGREL
    .long 0
    .globl __imp_VirtualFree
__imp_VirtualFree:
    .long __hint_VirtualFree@IMGREL
    .long 0
    .globl __imp_DisableThreadLibraryCalls
__imp_DisableThreadLibraryCalls:
    .long __hint_DisableThreadLibraryCalls@IMGREL
    .long 0
    .globl __imp_FindFirstFileA
__imp_FindFirstFileA:
    .long __hint_FindFirstFileA@IMGREL
    .long 0
    .globl __imp_FindNextFileA
__imp_FindNextFileA:
    .long __hint_FindNextFileA@IMGREL
    .long 0
    .globl __imp_FindClose
__imp_FindClose:
    .long __hint_FindClose@IMGREL
    .long 0
    .globl __imp_GetTickCount
__imp_GetTickCount:
    .long __hint_GetTickCount@IMGREL
    .long 0
    .quad 0

    .section .idata$6,"dr"
__hint_CreateThread:
    .short 0
    .asciz "CreateThread"
    .p2align 1
__hint_Sleep:
    .short 0
    .asciz "Sleep"
    .p2align 1
__hint_GetModuleFileNameA:
    .short 0
    .asciz "GetModuleFileNameA"
    .p2align 1
__hint_GetPrivateProfileStringA:
    .short 0
    .asciz "GetPrivateProfileStringA"
    .p2align 1
__hint_CreateFileA:
    .short 0
    .asciz "CreateFileA"
    .p2align 1
__hint_ReadFile:
    .short 0
    .asciz "ReadFile"
    .p2align 1
__hint_WriteFile:
    .short 0
    .asciz "WriteFile"
    .p2align 1
__hint_CloseHandle:
    .short 0
    .asciz "CloseHandle"
    .p2align 1
__hint_SetFilePointerEx:
    .short 0
    .asciz "SetFilePointerEx"
    .p2align 1
__hint_GetFileSizeEx:
    .short 0
    .asciz "GetFileSizeEx"
    .p2align 1
__hint_GetFileAttributesA:
    .short 0
    .asciz "GetFileAttributesA"
    .p2align 1
__hint_CopyFileA:
    .short 0
    .asciz "CopyFileA"
    .p2align 1
__hint_CreateDirectoryA:
    .short 0
    .asciz "CreateDirectoryA"
    .p2align 1
__hint_DeleteFileA:
    .short 0
    .asciz "DeleteFileA"
    .p2align 1
__hint_VirtualAlloc:
    .short 0
    .asciz "VirtualAlloc"
    .p2align 1
__hint_VirtualFree:
    .short 0
    .asciz "VirtualFree"
    .p2align 1
__hint_DisableThreadLibraryCalls:
    .short 0
    .asciz "DisableThreadLibraryCalls"
    .p2align 1
__hint_FindFirstFileA:
    .short 0
    .asciz "FindFirstFileA"
    .p2align 1
__hint_FindNextFileA:
    .short 0
    .asciz "FindNextFileA"
    .p2align 1
__hint_FindClose:
    .short 0
    .asciz "FindClose"
    .p2align 1
__hint_GetTickCount:
    .short 0
    .asciz "GetTickCount"
    .p2align 1
__kernel32_name:
    .asciz "KERNEL32.dll"
    .p2align 1
