// BSGetTimeStepModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGetTimeStepModifier.h
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSGetTimeStepModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140bb8130_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb8130_arg3;

// Opaque_140bb8130_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb8130_arg4;

namespace {
// Struct_140bb8080_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb8080_tlsBlock {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb8080_tlsBlock) == 0x60, "Struct_140bb8080_tlsBlock layout");
}

extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04478[];
extern "C" char* hkStringPtr_ctor_a76c0(void* a);  // 140aa76c0
extern "C" char* hkStringPtr_ctor_a77c0(void* a);  // 140aa77c0
extern "C" unsigned long DAT_14325a844;
extern "C" void hkStringPtr_dtor(void* p, unsigned int a, void* b, void* c);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(hkbNode* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);

// sub_140bb7fa0  name: BSGetTimeStepModifier::BSGetTimeStepModifier  // src: LE_MAP (??0BSGetTimeStepModifier@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.0, 2.1 above the next one)
BSGetTimeStepModifier* BSGetTimeStepModifier::ObjectBase() {
    SKD_FN(140bb7fa0);
    BSGetTimeStepModifier* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSGetTimeStepModifier)
    *(uint32_t*)&this->memSizeAndFlags = 0x1ffff;
    this->variableBindingSet = nullptr;
    this->cachedBindables.data = nullptr;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->areBindablesCached = 0;
    // first vtable pointer; overwritten below with the final one
    *(void**)self = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0(&self->name._data);  // src: GUESS (low)
    this->id = 0xffff;
    this->cloneState = 0;
    this->enable = 1;
    this->userData |= 2ull;
    *(void**)self = BSGetTimeStepModifier_vftable;
    this->timeStep = 0;
    return self;  // src: GUESS (low)
}

// sub_140bb8020  name: BSGetTimeStepModifier::BSGetTimeStepModifier  // src: LE_MAP (??0BSGetTimeStepModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 4.8)
BSGetTimeStepModifier* BSGetTimeStepModifier::Construct_140bb8020() {
    SKD_FN(140bb8020);
    BSGetTimeStepModifier* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSGetTimeStepModifier)
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(&self->name._data);  // src: GUESS (low)
    this->userData |= 2;
    this->id = 0xFFFF;
    *(void**)self = BSGetTimeStepModifier_vftable;
    return self;  // src: GUESS (low)
}

// sub_140bb8080  name: BSGetTimeStepModifier::cloneNode  // src: LE_MAP (?cloneNode@BSGetTimeStepModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSGetTimeStepModifier)
// sub_140bb8080: TLS-fetch allocator (size 0x58), tag word at +8, then tail-call sub_140bb80e0.
void* BSGetTimeStepModifier::Clone() {
    SKD_FN(140bb8080);
    hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* allocator = tlsBlock->heap;  // src: GUESS (low)
    BSGetTimeStepModifier* mem = (BSGetTimeStepModifier*)allocator->blockAlloc(0x58);  // src: GUESS (low)
    mem->memSizeAndFlags = 0x58;  // tag word = allocation size
    return mem->Construct_140bb80e0(this);
}

// sub_140bb8130  name: BSGetTimeStepModifier::`scalar deleting destructor'  // src: FO4_PDB (BSGetTimeStepModifier::`scalar deleting destructor', vtinherit sim 0.73)
// sub_140bb8130: flag-driven release/free dispatch on an object (TLS allocator vtable slot +0x10 when flags&1 and !(flags&4)).
BSGetTimeStepModifier* BSGetTimeStepModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb8130_arg3* arg3 /* src: GUESS (low) */, Opaque_140bb8130_arg4* arg4 /* src: GUESS (low) */) {
    SKD_FN(140bb8130);
    unsigned char flagByte = flags;  // src: GUESS (high)
    hkStringPtr_dtor(&this->name, flags, arg3, arg4);
    hkbNode_dtor_d1a70(this);
    if ((flagByte & 1) == 0)
        return this;
    if ((flagByte & 4) != 0) {
        crt_global_delete(this, 0x58);
        return this;
    }
    unsigned short slotSize = this->memSizeAndFlags;  // src: GUESS (low)
    unsigned int size = (slotSize == 0xFFFF) ? 0x58u : (unsigned int)slotSize;  // src: GUESS (low)
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* obj = tls->heap;  // src: GUESS (low)
    obj->blockFree(this, size);
    return this;
}
