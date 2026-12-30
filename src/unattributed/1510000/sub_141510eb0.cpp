// name: ShadowSceneNode::SetFogProperty  // src: FO4_PDB (?SetFogProperty@ShadowSceneNode@@QEAAXPEAVBSFogProperty@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 10.2)
// sub_141510eb0: TLS-tagged scope; swaps the shared object at a1+0x220 (allocating/initialising one when a2 is null); returns the saved TLS word.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/BSFogProperty.h"
#include "types/NiObjectNET.h"
#include "types/ShadowSceneNode.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiObjectNET* BSFogProperty_ctor(void* p);  // 14155c300
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" unsigned sub_141510eb0(ShadowSceneNode* self, volatile int* fogProperty /* src: GUESS (medium) */) {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    TagScope tagScope((unsigned*)&tlsBase->memContext, 0x1A);  // src: GUESS (medium)

    if (fogProperty) {
        volatile int* oldFog = (volatile int*)self->fogProperty;  // src: GUESS (high)
        if (oldFog != fogProperty) {
            _InterlockedIncrement((volatile long*)(fogProperty + 2));
            *(volatile int**)&self->fogProperty = fogProperty;
            if (oldFog) {
                if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)oldFog)->_refCount, -1) == 1)
                    ((NiRefObject*)oldFog)->DeleteThis();
            }
        }
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiObjectNET* newFog = (NiObjectNET*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, false);  // src: GUESS (medium)
        if (newFog)
            newFog = BSFogProperty_ctor(newFog);
        volatile int* oldFog = (volatile int*)self->fogProperty;  // src: GUESS (high)
        if (oldFog != (volatile int*)newFog) {
            if (newFog)
                _InterlockedIncrement((volatile long*)&newFog->_refCount);
            self->fogProperty = (BSFogProperty*)newFog;
            if (oldFog && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)oldFog)->_refCount, -1) == 1)
                ((NiRefObject*)oldFog)->DeleteThis();
        }
        // defaults: 0x48F42400 = 500000.0f, 0x3F800000 = 1.0f, 0x3F000000 = 0.5f
        BSFogProperty* fog = self->fogProperty;  // src: GUESS (medium)
        fog->nearDistance = 500000.0f;
        fog->farDistance = 500000.0f;
        fog->power = 1.0f;
        fog->clamp = 1.0f;
        fog->endWaterDistance = 0x48F42400;
        fog->startWaterDistance = 0x48F42400;
        unsigned halfBits = 0x3F000000;  // src: GUESS (medium)
        float halfValue = *(float*)&halfBits;  // src: GUESS (medium)
        __m128 halfVec = _mm_set_ss(halfValue);  // src: GUESS (medium)
        *(unsigned long long*)&fog->nearColor.red = _mm_unpacklo_ps(halfVec, halfVec).m128_u64[0];
        fog->nearColor.blue = 0.5f;
        BSFogProperty* fogRef2 = self->fogProperty;  // src: GUESS (medium)
        *(unsigned long long*)&fogRef2->farColor.red = _mm_unpacklo_ps(halfVec, halfVec).m128_u64[0];
        fogRef2->farColor.blue = 0.5f;
        BSFogProperty* fogRef3 = self->fogProperty;  // src: GUESS (medium)
        fogRef3->waterColorR = _mm_unpacklo_ps(halfVec, halfVec).m128_u64[0];
        fogRef3->waterColorB = 0.5f;
    }
    return tagScope.old;
}
