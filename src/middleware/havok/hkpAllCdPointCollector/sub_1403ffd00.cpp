// name: bhkCharacterPointCollector_Derived::`scalar deleting destructor'  // src: GUESS (confidence: medium) (drops the counted objects at +0x220, destroys the base and frees the object with bit 0 of the flags)
// sub_1403ffd00: TLS-tag-guarded release of two refcounted slots at +0x220, then dispatch on flags in a2.
#include "types/NiRefObject.h"
#include "types/bhkCharacterPointCollector.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void hkpAllCdPointCollector_dtor_ffbe0(bhkCharacterPointCollector* self);  // 1403ffbe0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned v) : slot(&core1_tlsAllocTag) {
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" bhkCharacterPointCollector* sub_1403ffd00(bhkCharacterPointCollector* self, char flags) {
    {
        TagScope tag(0x34);
        NiRefObject* unk220 = (NiRefObject*)self->startCollector;
        if (unk220) {
            self->startCollector = 0;
            if (_InterlockedExchangeAdd((volatile long*)(&unk220->_refCount), -1) == 1)
                unk220->DeleteThis();
        }
    }
    NiRefObject* refObject = (NiRefObject*)self->startCollector;
    if (refObject && _InterlockedExchangeAdd((volatile long*)(&refObject->_refCount), -1) == 1)
        refObject->DeleteThis();
    hkpAllCdPointCollector_dtor_ffbe0(self);
    if ((flags & 1) != 0) {
        if ((flags & 4) != 0) {
            ((void (*)(char*, int))crt_global_delete)((char*)self, 0x230);
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(self, true);
        }
    }
    return self;
}
