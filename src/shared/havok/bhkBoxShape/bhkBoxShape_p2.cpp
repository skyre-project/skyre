// bhkBoxShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBoxShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkBoxShape.cpp.
#include "types/hkReferencedObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/bhkBoxShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_HkShapeMem_tls: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_HkShapeMem_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_1410895f0_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410895f0_desc {
    unsigned char _pad_0[0x4];
    float radius;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char halfExtentsXY[0x8];           // 10  src: GUESS (medium)
    unsigned char halfExtentsZW[0x8];           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410895f0_desc) == 0x20, "Struct_1410895f0_desc layout");
}

// Opaque_1410895f0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410895f0_mem;
struct RefObj;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned long DAT_14325a844;
extern "C" RefObj* hkpBoxShape_ctor(void* mem, __m128* ext, float radius);  // 140b36fe0
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (high) -- saved previous TLS alloc tag
    __forceinline TagScope(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct HkShapeMem {
    char pad[0x40];
    static void* operator new(size_t sz /* src: GUESS (high) */) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        void* router = ((Struct_HkShapeMem_tls*)tls)->unk58;  // src: GUESS (medium)
        hkReferencedObject* p = (hkReferencedObject*)((hkMemoryAllocator*)router)->blockAlloc(sz);  // src: GUESS (medium)
        p->memSizeAndFlags = sz;
        return p;
    }
    static void operator delete(void*) noexcept {}
};
}

// sub_1410895f0  name: bhkBoxShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410895f0: constructs Havok shape from descriptor and binds it to self
uint64_t bhkBoxShape::Init_1410895f0(char* desc /* src: GUESS (medium) */) {
    SKD_FN(1410895f0);
    TagScope tag(0x35);  // src: GUESS (medium) -- tag 0x35 set during Havok alloc and construction
    Opaque_1410895f0_mem* mem = (Opaque_1410895f0_mem*)HkShapeMem::operator new(0x40);  // src: GUESS (medium)
    __m128 ext_x = _mm_load_ss((const float*)&((Struct_1410895f0_desc*)desc)->halfExtentsXY[0]);  // src: GUESS (low)
    __m128 ext_z = _mm_load_ss((const float*)&((Struct_1410895f0_desc*)desc)->halfExtentsZW[0]);  // src: GUESS (low)
    __m128 ext_y = _mm_load_ss((const float*)&((Struct_1410895f0_desc*)desc)->halfExtentsXY[4]);  // src: GUESS (low)
    __m128 ext_w = _mm_load_ss((const float*)&((Struct_1410895f0_desc*)desc)->halfExtentsZW[4]);  // src: GUESS (low)
    __m128 ext = _mm_unpacklo_ps(_mm_unpacklo_ps(ext_x, ext_z), _mm_unpacklo_ps(ext_y, ext_w));  // src: GUESS (medium)
    RefObj* shape = hkpBoxShape_ctor(mem, &ext, ((Struct_1410895f0_desc*)desc)->radius);  // src: GUESS (medium)
    this->SetReferencedObject((hkReferencedObject*)shape);
    hkReferencedObject_RemoveReference((hkReferencedObject*)shape);
    return ((uint64_t (*)(void*, char*))(*(const bhkBoxShape_vtbl**)(this))->PostInit)(this, desc);
}
