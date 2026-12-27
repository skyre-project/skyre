// CstringArrayImplementation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CstringArrayImplementation.h
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/CstringArrayImplementation.h"
#include "global_names.h"  // global names

// Opaque_140c639c0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c639c0_obj;

namespace {
// Struct_140c5e060_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5e060_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c5e060_tlsData) == 0x60, "Struct_140c5e060_tlsData layout");
}
extern "C" char DAT_141a184e8[];
extern "C" char DAT_141a183b8[];
extern "C" char DAT_141a173a0[];
extern "C" void hkString_strFree_a5e50(void* a1);  // 140aa5e50
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80

// sub_140c5d850  name: CstringArrayImplementation::~CstringArrayImplementation  // src: LE_MAP (??1CstringArrayImplementation@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140c5d850: CstringArrayImplementation dtor-like teardown (free elements, free buffer via allocator vtbl+0x20, reset vptr)
void** CstringArrayImplementation::Destruct() {
    SKD_FN(140c5d850);
    int elementIndex = 0;  // src: GUESS (high)
    *(void**)this = CstringArrayImplementation_vftable;
    if (this->elementCount > 0) {
        long long offset = 0;  // src: GUESS (high)
        do {
            // free each element pointer in the array at self+0x10
            hkString_strFree_a5e50(*(void**)((char*)this->elements + offset));
            ++elementIndex;
            offset += 8;
        } while (elementIndex < this->elementCount);
    }
    char* allocator = (char*)this->allocator;  // src: GUESS (medium)
    *(void**)this = BasicArrayImplementation_char_Ptr_10_vftable;
    int capacityBits = this->capacityAndFlags;  // src: GUESS (medium)
    this->elementCount = 0;
    if (capacityBits >= 0) {
        // free the element buffer only when the top flag bit is clear
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)allocator)->bufFree)(allocator, this->elements, (capacityBits & 0x3fffffff) * 8);
    }
    this->elements = 0;
    this->capacityAndFlags = 0x80000000u;
    *(void**)this = hkDataRefCounted_vftable;
    return (void**)hkDataRefCounted_vftable;
}

// sub_140c5e060  name: CstringArrayImplementation::`scalar deleting destructor'  // src: LE_MAP (??_GCstringArrayImplementation@@UAEPAXI@Z, matched by vtable slot 0x0 of CstringArrayImplementation)
CstringArrayImplementation* CstringArrayImplementation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5e060);
    this->Destruct();
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x28);
        return this;
    }
    // 0xFFFF is a sentinel meaning "default capacity of 0x28"
    unsigned short capacity = this->memSizeAndFlags;  // src: GUESS (medium)
    unsigned int count = (capacity == 0xFFFF) ? 0x28u : (unsigned int)capacity;  // src: GUESS (low)
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* heap = tlsData->heap;  // src: GUESS (low)
    heap->blockFree(this, count);
    return this;
}

// sub_140c639c0  name: CstringArrayImplementation::setString  // src: LE_MAP (?setString@CstringArrayImplementation@@UAEXHPBD@Z, matched by vtable slot 0xc of CstringArrayImplementation)
// sub_140c639c0: call sub_140aa5e50 on table slot [a2] of a1->+0x10; store sub_140aa5e80(a3) or 0 into that slot.
long long CstringArrayImplementation::setString(int slot /* src: GUESS (medium) */, Opaque_140c639c0_obj* obj /* src: GUESS (medium) */) {
    SKD_FN(140c639c0);
    long long offset = (long long)slot * 8;  // src: GUESS (medium) byte offset of table entry
    long long result = (long long)((void* (*)(void* self))hkString_strFree_a5e50)(*(void**)((char*)this->elements + offset));  // src: GUESS (medium) old entry value
    if (obj) {
        result = (long long)hkString_strDup_a5e80(obj);
        *(long long*)((char*)this->elements + offset) = result;
    } else {
        *(long long*)((char*)this->elements + offset) = 0;
    }
    return result;
}
