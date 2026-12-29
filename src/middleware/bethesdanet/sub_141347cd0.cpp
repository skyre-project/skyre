// name: bnet::SecurityContext::LoadSecurityDll  // src: GUESS (confidence: high) (load secur32.dll and populate InitSecurityInterfaceA table)
// sub_141347cd0: load secur32.dll and populate InitSecurityInterfaceA table
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141347cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141347cd0_a1 {
    unsigned char _pad_0[0xB690];
    unsigned char unkB690[0x18];        // B690  src: SHAPE (embedded object: address only)
    void* unkB6A8;                      // B6A8
    unsigned char _pad_B6B0[0x10];
    void* unkB6C0;  // B6C0
    unsigned char _pad_B6C8[0x90];
    void* unkB758;                      // B758
    void* unkB760;                      // B760
};
static_assert(sizeof(Struct_141347cd0_a1) == 0xB768, "Struct_141347cd0_a1 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" char DAT_141af1be0[];
extern "C" char DAT_141af1bf0[];
extern "C" char DAT_141af1c10[];
extern "C" char DAT_141af1c28[];
extern "C" char DAT_141af1c58[];
extern "C" char DAT_141af1c98[];

extern "C" long long std_shared_ptr_ctor_45440(long long* a1, long long a2);  // 141345440
extern "C" void bnet_Client_AddEvent(char* a1, int a2, void* a3, void* a4);  // 1413486a0
extern "C" int crt_memcpy_s_49690(void* a1, size_t a2, const void* a3, size_t a4);  // 141349690

namespace {
struct RefBlock {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    void* ptr;
    RefBlock* rep;
    ~SharedPtr() {
        RefBlock* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                RefBlock* b = rep;
                ((void (*)(RefBlock*))b->vtbl[0])(b);
                if (_InterlockedExchangeAdd(&b->weaks, -1) == 1) {
                    ((void (*)(RefBlock*))rep->vtbl[1])(rep);
                }
            }
        }
    }
};
}  // namespace

extern "C" void** sub_141347cd0(Struct_141347cd0_a1* a1, void** a2) {
    HMODULE lib = LoadLibraryA(str_secur32Dll);
    if (!lib) {
        bnet_Client_AddEvent((char*)a1, 1, (void*)0x200000000000EULL, str_SystemSecurityDllNotFound);
        a2[0] = nullptr;
        a2[1] = nullptr;
        return a2;
    }
    HMODULE* box = (HMODULE*)g_bnet_ModDetails_dtor_pItem(8);
    *box = lib;
    SharedPtr sp;
    sp.ptr = nullptr;
    sp.rep = nullptr;
    std_shared_ptr_ctor_45440((long long*)&sp, (long long)box);

    FARPROC proc = GetProcAddress(lib, str_InitSecurityInterfaceA);
    char* errMsg;
    if (proc) {
        void* table = ((void* (*)())proc)();
        if (table) {
            crt_memcpy_s_49690(&a1->unkB690, 0x100, table, 0x100);
            if (a1->unkB6A8 && a1->unkB6C0 &&
                a1->unkB758 && a1->unkB760) {
                a2[0] = sp.ptr;
                a2[1] = sp.rep;
                return a2;
            }
            errMsg = str_RequiredAPINotFoundIn;
        } else {
            errMsg = str_InitSecurityInterfaceFunctionTableNot;
        }
    } else {
        errMsg = str_InitSecurityInterfaceNotFoundInSecurity;
    }
    bnet_Client_AddEvent((char*)a1, 1, (void*)0x200000000000EULL, errMsg);
    a2[0] = nullptr;
    a2[1] = nullptr;
    return a2;
}
