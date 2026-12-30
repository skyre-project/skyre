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
    void* memberValue;  // 08  src: GUESS (medium)
};
}

extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" unsigned int sub_140c63cd0(char* a);
extern "C" void hkDataObjectDict_writeAccess(char* a, char* b, char* c, unsigned int d);  // 140c5f220
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c60210(hkDataObjectDict* self /* src: GUESS (high) */, char* key /* src: GUESS (high) */, const void* source /* src: GUESS (high) */, unsigned int elemCount /* src: GUESS (high) */) {
    struct Out {
        void* p;
        int v;
        int pad;
    };  // 0x10 slot at rsp+0x20 (callee writes qword +0, dword +8)
    unsigned int byteCount = 4 * elemCount;
    unsigned int idx = sub_140c63cd0((char*)(uintptr_t)elemCount);
    Out out;
    // hkfix: retail passes its own key (rdx survives the 7-byte sub_140c63cd0) as the member key in r8; it was nullptr.
    hkDataObjectDict_writeAccess((char*)self, (char*)&out, key, idx);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    void* dest = obj->blockAlloc(byteCount);
    hkString_memCpy((char*)dest, (char*)source, (char*)(uintptr_t)byteCount);
    ((Struct_140c60210_unk18_el*)(char*)self->memberEntries)[(long long)out.v].memberValue = dest;
    return dest;
}
