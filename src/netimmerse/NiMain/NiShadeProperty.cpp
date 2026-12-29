// NiShadeProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiShadeProperty.h
#include "types/NiShadeProperty.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiObjectNET.h"
#include <stddef.h>
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Node;
extern "C" void* NiObjectNET_dtor_eabc0(void* self);  // 140eeabc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct NiObjectNET;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" void* vtbl_141a4c690[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiObjectNET* NiObjectNET_ctor(NiObjectNET* self);  // 140eeb940
extern "C" void NiProperty_CopyMembers(void* aw1, void* aw2, void* aw3);  // 140ef2650
// 140ef2650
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

struct NiShadePropertyClone {
    void* vftable;
    char pad[0x28];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }

    __forceinline NiShadePropertyClone() {
        NiObjectNET_ctor(reinterpret_cast<NiObjectNET*>(this));
        vftable = vtbl_141a4c690;
    }
};

}
extern "C" char DAT_141a4c690[];
extern "C" char* DAT_14331da40;
extern "C" void* NiRTTI_ctor(void* rtti /* src: GUESS (high) */, const char* name /* src: GUESS (high) */, void* parent /* src: GUESS (high) */);  // 140ef2640
extern "C" char DAT_14331da30[];
extern "C" char DAT_14331c6b8[];
extern "C" char str_141a4b760[];

// sub_140f0f0b0  name: NiShadeProperty::~NiShadeProperty  // src: COMMONLIB (vtable slot 0x0: ~NiShadeProperty() override)
NiShadeProperty* NiShadeProperty::DeletingDtor(unsigned int flags) {
    SKD_FN(140f0f0b0);
    Node* self = (Node*)this;
    NiObjectNET_dtor_eabc0(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30);
    return (NiShadeProperty*)self;
}

// sub_140f0ed10  name: NiShadeProperty::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f0ed10: NiShadeProperty::CreateClone
void* NiShadeProperty::CreateClone_140f0ed10(NiCloningProcess* cloneContext /* src: GUESS (high) */) {
    SKD_FN(140f0ed10);
    TagScope scope(0x3D);
    NiShadePropertyClone* obj = new NiShadePropertyClone();
    NiProperty_CopyMembers(this, obj, cloneContext);
    return obj;
}

// sub_140f0ef10  name: NiShadeProperty::_SDMInit  // src: FO4_PDB (order: between 140f0ee40 and 140f0f0b0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 143, here 166)
// static
NiObjectNET* NiShadeProperty::_SDMInit() {
    SKD_FN(140f0ef10);
    NiObjectNET* obj;  // src: GUESS (medium) newly allocated object
    NiObjectNET* prev;  // src: GUESS (medium) previous value of the global
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    obj = (NiObjectNET*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (low)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        (*(void**)obj) = NiShadeProperty_vftable;
    } else {
        obj = 0;
    }
    prev = (NiObjectNET*)NiShadeProperty_ms_spDefault;
    if ((NiObjectNET*)NiShadeProperty_ms_spDefault != obj) {
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        NiShadeProperty_ms_spDefault = (char*)obj;
        if (prev) {
            // release the previous holder; last reference deletes it
            if (_InterlockedExchangeAdd((volatile long*)&prev->_refCount, -1) == 1)
                prev->DeleteThis();
        }
    }
    return obj;  // src: GUESS (low)
}

// sub_140f0efc0  name: NiShadeProperty::_SDMShutdown  // src: FO4_PDB (order: between 140f0ee40 and 140f0f0b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 38, here 46)
// static
void NiShadeProperty::_SDMShutdown() {
    SKD_FN(140f0efc0);
    NiObjectNET* shadeProp = (NiObjectNET*)(*(void**)&NiShadeProperty_ms_spDefault);  // src: GUESS (medium) held smart-pointer target
    if (shadeProp) {
        (*(void**)&NiShadeProperty_ms_spDefault) = 0;
        if (_InterlockedExchangeAdd((volatile long*)&shadeProp->_refCount, -1) == 1)
            shadeProp->DeleteThis();
    }
}

// sub_1400e5560  name: NiShadeProperty::InitRTTI  // src: GUESS (confidence: medium) (CRT initializer tail-calls the NiRTTI ctor with the NiShadeProperty name string and parent RTTI)
// sub_1400e5560 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for NiShadeProperty
// ({name, parent} at DAT_14331da30) with name string str_141a4b760 and parent RTTI DAT_14331c6b8.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
// static
void* NiShadeProperty::InitRTTI() {
    SKD_FN(1400e5560);
    return NiRTTI_ctor(NiShadeProperty_ms_RTTI, str_NiShadeProperty, NiProperty_ms_RTTI);
}
