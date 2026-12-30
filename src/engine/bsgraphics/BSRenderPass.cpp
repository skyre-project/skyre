// BSRenderPass: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRenderPass.h
#include "types/BSRenderPass.h"
#include "global_names.h"  // global names
#include "types/BSShaderPassData.h"
#include <stdint.h>
#include "skd_ints.h"
extern "C" void DrainRenderPassDeferredFreeQueue();  // 141555ca0
extern "C" void* sub_141555f00(void* p);
extern "C" long long BSLockFreeQueue_Push_55e30(void* a, void* b);  // 141555e30
extern "C" unsigned int DAT_1434866c8;
extern "C" unsigned int DAT_1434866c0;
extern "C" char DAT_1434666c0[];
extern "C" char DAT_1434466b0[];
extern "C" long long BSRenderPass_SetLights(BSRenderPass* self, unsigned char v, long long p);  // 141555390
namespace {
// Struct_141555390_sceneLights: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141555390_sceneLights {
    long long light;  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_141555390_sceneLights_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141555390_sceneLights_b {
    long long light;  // 00  src: GUESS (medium)
};
}

// sub_141555920  name: BSRenderPass::ClearRenderPass  // src: COMMONLIB (CommonLibSSE-po3)
// Null-guarded: masked 14-bit counter diff; if zero call sub_141555ca0; store a1 into sub_141555f00 slot and register via sub_141555e30.
void BSRenderPass::ClearRenderPass() {
    SKD_FN(141555920);
    if (this) {
        // 14-bit wrapping counter delta; wrap-around is added back when current < previous
        unsigned int prevCounter = g_LockFreeRingQueue_InitAndProduce_int & 0x3FFF;  // src: GUESS (low)
        unsigned int counterDiff = (g_LockFreeRingQueue_InitAndProduce_index & 0x3FFF) - prevCounter;  // src: GUESS (low)
        if ((g_LockFreeRingQueue_InitAndProduce_index & 0x3FFFu) < prevCounter)
            counterDiff += 0x4000;
        if (!counterDiff)
            DrainRenderPassDeferredFreeQueue();
        void** slot = (void**)sub_141555f00(g_LockFreeRingQueue_InitAndProduce_lock_2);  // src: GUESS (low)
        *slot = this;
        BSLockFreeQueue_Push_55e30(g_LockFreeRingQueue_InitAndProduce_lock, slot);
    }
}

// sub_141555420  name: BSRenderPass::SetNext  // src: GUESS (confidence: high) (writes the field at that offset; nothing else happens)
void BSRenderPass::SetNext(unsigned long long b) {
    SKD_FN(141555420);
    *(unsigned long long*)&this->next = b;
}

// sub_14154d070  name: BSRenderPass::QLights  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSRenderPass::QLights: gives the array of the pass's lights if it has any; the shaders' SetupGeometry functions go over it)
// Returns the pointer at +0x38 when the byte at +0x1F is non-zero.
uint64_t BSRenderPass::QLights() {
    SKD_FN(14154d070);
    const BSShaderPassData* obj /* src: GUESS (low) */ = (const BSShaderPassData*)this;
    if ((const uint8_t)obj->numLights > 0)
        return (const uint64_t)obj->lights;
    return 0;
}

// sub_141555350  name: BSRenderPass::Init  // src: GUESS (confidence: low) (fills a 0x1E-byte record of qwords, dword and flag bytes, then calls an init helper; the depth-pass )
// sub_141555350: init 0x1E-byte record (3 qwords, dword, flag bytes) then call sub_141555390.
long long BSRenderPass::Init(long long qword0 /* src: GUESS (low) */, long long qword8 /* src: GUESS (low) */, long long qword10 /* src: GUESS (low) */, int value18 /* src: GUESS (low) */, unsigned char mode /* src: GUESS (medium) */, void** arg /* src: GUESS (low) */) {
    SKD_FN(141555350);
    BSRenderPass* base = this;  // src: GUESS (high) record base, same as this
    *(long long*)&base->shader = qword0;
    *(long long*)&base->shaderProperty = qword8;
    *(long long*)&base->geometry = qword10;
    base->passEnum = value18;
    base->accumulationHint = 0;
    long long callResult = BSRenderPass_SetLights(this, mode, (long long)arg);  // src: GUESS (medium) result of init call
    *(unsigned short*)&base->extraParam = 0x300;  // flag bytes set after the call
    return callResult;  // src: GUESS (low)
}

// sub_141555390  name: BSRenderPass::SetLights  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSRenderPass::SetLights: stores the number of lights and copies their pointers into the pass's 16 places; the GetRenderPasses functions call it)
// sub_141555390: store byte count at +0x1f, copy a2 qwords from a3 into *(a1+0x38), zero-fill to 16 qwords.
void BSRenderPass::SetLights(unsigned char count /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */) {
    SKD_FN(141555390);
    this->numLights = count;
    if (count) {
        s64 off = 0;  // src: GUESS (medium)
        s64 cnt = count;  // src: GUESS (medium)
        do {
            long long v = *(long long*)(src + off);  // src: GUESS (medium)
            off += 8;
            ((Struct_141555390_sceneLights*)((char*)this->sceneLights + off))[-1].light = v;
            --cnt;
        } while (cnt);
    }
    // Pad the remaining slots of the 16-qword array with zeros.
    if (count < 0x10u) {
        s64 fillOff = 8LL * count;  // src: GUESS (medium)
        unsigned char remaining = 0x10 - count;  // src: GUESS (medium)
        do {
            fillOff += 8;
            ((Struct_141555390_sceneLights_b*)((char*)this->sceneLights + fillOff))[-1].light = 0;
            --remaining;
        } while (remaining);
    }
}
