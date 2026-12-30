// bhkOrientHingedBodyAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkOrientHingedBodyAction.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkOrientHingedBodyAction.cpp.
#include "types/hkMemoryAllocator.h"
#include "types/bhkOrientHingedBodyAction.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410c0620_serialData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c0620_serialData {
    unsigned char _pad_0[0x8];
    char* entity;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    int unk30;                          // 30
    int unk34;                          // 34
};
static_assert(sizeof(Struct_1410c0620_serialData) == 0x38, "Struct_1410c0620_serialData layout");
}
struct RefObj;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" DWORD DAT_14325a844;
extern "C" void* hkOrientHingedBodyAction_ctor(void* self, void* a2, const void* hingeAxis, const void* hingePoint, int a5, int a6, void* flag);  // 1410ee090
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct HkObj {
    char pad[0x80];

    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        void* alloc = tls[11];  // src: GUESS (medium)
        void* p = ((hkMemoryAllocator*)alloc)->blockAlloc(sz);  // src: GUESS (low)
        *(uint16_t*)((char*)p + 8) = sz;
        return p;
    }
    static void operator delete(void*, size_t) noexcept {}
};
}

// sub_1410c0620  name: bhkOrientHingedBodyAction::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410c0620: creates hkpOrientHingedBodyAction from serialized data and registers it
long long bhkOrientHingedBodyAction::CreateFromSerialized(char* serialData /* src: GUESS (medium) */) {
    SKD_FN(1410c0620);
    TagScope scope(0x31);  // src: GUESS (medium) (tag set for the duration of the call)
    char* raw = (char*)new HkObj;  // src: GUESS (medium)
    RefObj* obj = (RefObj*)hkOrientHingedBodyAction_ctor(  // src: GUESS (medium)
        raw,
        ((Struct_1410c0620_serialData*)serialData)->entity,
        serialData + 0x10,
        serialData + 0x20,
        ((Struct_1410c0620_serialData*)serialData)->unk30,
        ((Struct_1410c0620_serialData*)serialData)->unk34,
        nullptr);
    this->SetReferencedObject((hkReferencedObject*)obj);
    hkReferencedObject_RemoveReference((hkReferencedObject*)obj);  // RemoveReference on the object created above
    // vtbl slot 0x31 (Unk_31) is still unnamed; it receives the serialized data
    return ((long long (*)(void*, char*))(*(bhkOrientHingedBodyAction_vtbl**)(this))->PostInit)(this, serialData);
}
