// name: hkDataObjectDict::assign  // src: HAVOK_SDK (vtable slot 0x12 of hkDataObjectDict, declared by hkDataObjectImpl: void assign(const char* name, void* r, std::int32_t nreal))
// sub_140c60210: allocate a block via TLS allocator vtable, copy input into it, store pointer into a1->[0x18] table slot.
#include "types/hkDataObjectDict.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c60210_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c60210_unk18_el {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" unsigned int sub_140c63cd0(char* a);
extern "C" void hkDataObjectDict_writeAccess(char* a, char* b, char* c, unsigned int d);  // 140c5f220
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140c60210(hkDataObjectDict* a1, char* a2, const void* a3, unsigned int a4) {
    struct Out {
        void* p;
        int v;
        int pad;
    };  // 0x10 slot at rsp+0x20 (callee writes qword +0, dword +8)
    unsigned int v5 = 4 * a4;
    unsigned int idx = sub_140c63cd0((char*)(uintptr_t)a4);
    Out out;
    // hkfix: retail passes its own a2 (rdx survives the 7-byte sub_140c63cd0) as the member key in r8; it was nullptr.
    hkDataObjectDict_writeAccess((char*)a1, (char*)&out, a2, idx);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    void* v9 = obj->blockAlloc(v5);
    hkString_memCpy((char*)v9, (char*)a3, (char*)(uintptr_t)v5);
    ((Struct_140c60210_unk18_el*)(char*)a1->unk18)[(long long)out.v].unk08 = v9;
    return v9;
}
