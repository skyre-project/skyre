// name: BSTSingletonImplicit<ScreenSplatterTextureManager>::QInstance  // src: LE_MAP (matched by reading the code, confidence: high: lazy static with three texture handles and three flags, used only by ScreenSplatter; LE map has it in ScreenSplatter.obj)
// Magic-static init: TLS-guarded once-init of 3-element array at 0x1431a4fd8, registers atexit dtor.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;  // module TLS +0x2a08 = the CRT thread-safe-statics epoch

extern "C" int DAT_1431a4ff8;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1431a4fd8[];
extern "C" char DAT_1431a4ff0[];

extern "C" void sub_14024da50(char* a);
extern "C" void BSTSmartPointer_Release_4da80(void* a);  // 14024da80
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void AtExit_StaticElementArray(void);  // 141743ae0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" void* sub_14024db10() {
    if (GetStaticElementArray_guard <= _Init_thread_epoch)
        return GetStaticElementArray_static_data;
    crt_Init_thread_header(&GetStaticElementArray_guard);
    if (GetStaticElementArray_guard != -1)
        return GetStaticElementArray_static_data;
    try {
        u64 remaining = 3;  // src: GUESS (medium) element countdown for the init loop
        EHVectorConstructorIterator(GetStaticElementArray_static_data, 8, 3, (void(__cdecl*)(void*))sub_14024da50, (void(__cdecl*)(void*))BSTSmartPointer_Release_4da80);
        char* flag = GetStaticElementArray_static_data_2;  // src: GUESS (medium) parallel byte array cleared per element
        unsigned long long* slot = (unsigned long long*)GetStaticElementArray_static_data;  // src: GUESS (medium) cursor over the 8-byte elements
        do {
            NiRefObject* node = (NiRefObject*)(*slot);  // src: GUESS (medium) element value, nonzero means it needs teardown
            if (node) {
                *slot = 0;
                ReleasePooledNodeRef(node);
            }
            *flag = 0;
            ++slot;
            ++flag;
            --remaining;
        } while (remaining);
        crt_atexit(AtExit_StaticElementArray);
        crt_Init_thread_footer(&GetStaticElementArray_guard);
    } catch (...) {
        throw;
    }
    return GetStaticElementArray_static_data;
}
