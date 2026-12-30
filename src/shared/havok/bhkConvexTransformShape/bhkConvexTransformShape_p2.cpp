// bhkConvexTransformShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConvexTransformShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkConvexTransformShape.cpp.
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpShape.h"
#include "types/bhkConvexTransformShape.h"
#include "types/hkpConvexTransformShape.h"
#include <windows.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct Struct_1410ad080_shapeData;
}

// Opaque_1410ad080_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ad080_raw;

namespace {
// Struct_1410ad080_init: a record only this function uses (the init data: child shape at +8, transform from +0x10); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1410ad080_init {
    unsigned char _pad_0[0x8];
    void* childShape;                        // 08  child shape  src: GUESS (medium)
    unsigned char transform[0x8];           // 10  src: SHAPE (embedded object: address only; the transform); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ad080_init) == 0x18, "Struct_1410ad080_init layout");
// Struct_1410ad080_refShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad080_refShape {
    unsigned char _pad_0[0x10];
    Struct_1410ad080_shapeData* unk10;  // 10
};
static_assert(sizeof(Struct_1410ad080_refShape) == 0x18, "Struct_1410ad080_refShape layout");
}

namespace {
// Struct_1410ad080_shapeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad080_shapeData {
    unsigned char _pad_0[0x20];
    unsigned int materialID;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410ad080_shapeData) == 0x28, "Struct_1410ad080_shapeData layout");
}
struct RefObj;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" hkpConvexTransformShape* hkpConvexTransformShape_ctor(void* self, void* convexShape, void* transform, int flag);  // 140b41880
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct HkObj {
    char pad[0x80];

    static __forceinline void* operator new(size_t sz) {
        void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* alloc = ((hkMemoryRouter*)tls)->heap;
        hkReferencedObject* p = (hkReferencedObject*)((void* (*)(void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)alloc)->blockAlloc)(alloc, sz);
        p->memSizeAndFlags = sz;
        return p;
    }
    static __forceinline void operator delete(void* p, size_t sz) noexcept {
        if (p) {
            void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* alloc = ((hkMemoryRouter*)tls)->heap;
            ((void (*)(void*, void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)alloc)->blockFree)(alloc, p, sz);
        }
    }
};
}

// sub_1410ad080  name: bhkConvexTransformShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410ad080: construct 0x80-byte Havok object, invoke vfuncs +0x128 and +0x188, and update +0x20
void bhkConvexTransformShape::CreateHavokShape(char* initData /* src: GUESS (low) */) {
    SKD_FN(1410ad080);
    TagScope scope(0x35);  // src: GUESS (medium)

    Opaque_1410ad080_raw* raw = (Opaque_1410ad080_raw*)HkObj::operator new(0x80);  // src: GUESS (high)
    RefObj* obj = (RefObj*)hkpConvexTransformShape_ctor(raw, ((Struct_1410ad080_init*)initData)->childShape, ((Struct_1410ad080_init*)initData)->transform, 1);  // src: GUESS (high)

    this->SetReferencedObject((hkReferencedObject*)obj);
    hkReferencedObject_RemoveReference((hkReferencedObject*)obj);
    // vslot 0x31 (+0x188) is still unnamed in the header; called with (this, initData)
    this->PostInit(initData);

    // Copy the material ID from the nested shape chain when all links are present.
    hkpConvexTransformShape* refObj = (hkpConvexTransformShape*)this->referencedObject;  // src: GUESS (medium) (the shape just built by the hkpConvexTransformShape ctor)
    if (refObj) {
        hkpShape* refShape = refObj->childShape.childShape;  // src: HAVOK_SDK (hkpConvexTransformShapeBase::m_childShape)
        if (refShape) {
            Struct_1410ad080_shapeData* shapeData = (Struct_1410ad080_shapeData*)refShape->userData;  // src: GUESS (low)
            if (shapeData) {
                this->materialID = shapeData->materialID;
            }
        }
    }
}
