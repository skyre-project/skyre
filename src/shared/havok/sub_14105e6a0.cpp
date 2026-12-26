// name: bhkWorldObject::~bhkWorldObject  // src: GUESS (confidence: low) (releases refcounted +0x220 member, runs base cleanup sub_1403ffbe0, then conditionally frees self 0x)
// sub_14105e6a0: save/set TLS tag 0x34, release refcounted +0x220 twice around tag restore, call sub_1403ffbe0, conditional cleanup.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/bhkCharacterPointCollector.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" void* hkpAllCdPointCollector_dtor_ffbe0(bhkCharacterPointCollector* self);  // 1403ffbe0
extern "C" unsigned int DAT_14369a278;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x34; }
    ~TagScope() { *slot = old; }
};
}

extern "C" bhkCharacterPointCollector* sub_14105e6a0(bhkCharacterPointCollector* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBase->allocTag;  // src: GUESS (medium)
    {
        // release the +0x220 refcounted ref while the tag is set
        TagScope g(tagSlot);
        NiRefObject* refObj = (NiRefObject*)*(volatile long**)&self->startCollector;  // src: GUESS (medium)
        if (refObj) {
            self->startCollector = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
    }
    // second release of +0x220 after the tag is restored
    NiRefObject* refObj2 = (NiRefObject*)*(volatile long**)&self->startCollector;  // src: GUESS (medium)
    if (refObj2 && _InterlockedExchangeAdd((volatile long*)&refObj2->_refCount, -1) == 1)
        refObj2->DeleteThis();
    try {
        hkpAllCdPointCollector_dtor_ffbe0(self);
    } catch (...) { throw; }
    if ((flags & 1) != 0) {
        if ((flags & 4) != 0) {
            crt_global_delete(self, 0x230);
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                try {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                } catch (...) { throw; }
            try {
                MemoryManager_Instance_cbuffer.Deallocate(self, true);
            } catch (...) { throw; }
        }
    }
    return self;
}
