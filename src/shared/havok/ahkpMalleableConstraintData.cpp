// ahkpMalleableConstraintData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ahkpMalleableConstraintData.h
#include "types/ahkpMalleableConstraintData.h"
#include "types/hkpConstraintData.h"
#include "types/hkpMalleableConstraintData.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
typedef hkReferencedObject RefObj;

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj) throw(...);
extern "C" void* hkpMalleableConstraintData_dtor_79ae0(void* self);
extern "C" void crt_global_delete(__int64 aw1);
extern "C" unsigned int DAT_14325a844;
namespace {
struct Obj1410908d0 {
    void* vftable;
    uint16_t memSizeAndFlags;
    char pad[0x40 - 0x0A];

    ~Obj1410908d0() noexcept {
        hkpMalleableConstraintData_dtor_79ae0(&vftable);
    }

    static void operator delete(void* ptr, size_t sz) noexcept {
        uint16_t mSize = *((uint16_t*)ptr + 4);
        unsigned int finalSize = (mSize == 0xFFFF) ? (unsigned int)sz : (unsigned int)mSize;
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* alloc = tls[11];
        ((hkMemoryAllocator*)alloc)->blockFree(ptr, finalSize);
    }
};
}

// sub_14108fed0  name: ahkpMalleableConstraintData::SetChild  // src: LE_MAP (?SetChild@ahkpMalleableConstraintData@@QAEXPAVhkpConstraintData@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 5.2 above the next one)
// sub_14108fed0: swap hkReferencedObject pointer at +0x18 under TLS alloc tag 0x32
void ahkpMalleableConstraintData::SetChild(hkReferencedObject* obj) {
    SKD_FN(14108fed0);
    hkpMalleableConstraintData* self = (hkpMalleableConstraintData*)this;
    TagScope scope(0x32);
    if (obj)
        obj->AddReference();
    hkpConstraintData* prev = self->constraintData;
    if (prev)
        hkReferencedObject_RemoveReference(prev);
    *(hkReferencedObject**)&self->constraintData = obj;
}

// sub_1410908d0  name: ahkpMalleableConstraintData::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// sub_1410908d0: scalar deleting destructor for 0x40-byte hkReferencedObject subclass (dtor sub_140b79ae0)
void* ahkpMalleableConstraintData::sub_1410908d0(unsigned int flags) {
    SKD_FN(1410908d0);
    Obj1410908d0* self = (Obj1410908d0*)this;
    self->Obj1410908d0::~Obj1410908d0();
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete((__int64)self);
        } else {
            Obj1410908d0::operator delete(self, sizeof(Obj1410908d0));
        }
    }
    return self;
}
