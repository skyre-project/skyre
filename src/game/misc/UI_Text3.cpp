// UI_Text3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Text3.h
#include "types/UIDisplayNode.h"
#include "types/DebugText.h"
#include "types/UI_Text3.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e8b20_nameSrc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e8b20_nameSrc {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e8b20_nameSrc) == 0x20, "Struct_1415e8b20_nameSrc layout");
}
// sub_1415e85f0: float getter selecting one of two inline-or-heap buffers, calls sub_141182970 (MeasureTextExtent), returns out[1].
struct TC;
extern "C" char* DAT_14369ade0;
extern "C" float* MeasureTextExtent(char* self, float* out, void* text, float scale, const TC* style);  // 141182970
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" long long PopMenuViewport();  // 1415d3220
extern "C" void PushMenuViewport(void* p);  // 1415d3280
extern "C" void GFxDrawTextManager_SetDisplayState();  // 1415d3370
extern "C" void* CreateTextField_815b0(void*, void*, void*, void*);  // 1411815b0
namespace {
// Struct_1415e87e0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e87e0_out {
    void* hitElement;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int hitId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e87e0_out) == 0x18, "Struct_1415e87e0_out layout");
}

// sub_1415e85f0  name: TextElement::GetWrappedTextHeight  // src: GUESS (confidence: low) (picks one of two SSO string buffers by flag, measures it against a width extent, returns the second )
// sub_1415e85f0: float getter selecting one of two inline-or-heap buffers, calls sub_141182970 (MeasureTextExtent), returns out[1].
float UI_Text3::GetWrappedTextHeight() {
    SKD_FN(1415e85f0);
    float bufA[2];  // src: GUESS (low)
    float bufB[2];  // src: GUESS (low)
    float extent = this->right - this->left;  // src: GUESS (medium)
    if (this->isUpperCase) {
        char* chars = (char*)&this->upperText;  // src: GUESS (medium)
        // small-string optimisation: heap pointer once capacity >= 0x10
        if (this->upperCaseTextCapacity >= 0x10)
            chars = *(char**)chars;
        MeasureTextExtent(g_pGFxDrawTextManager, bufA, chars, extent, (const TC*)&this->textColor);  // src: GUESS (low)
        return bufA[1];  // src: GUESS (low)
    } else {
        char* chars = (char*)&this->plainText;  // src: GUESS (medium)
        // small-string optimisation: heap pointer once capacity >= 0x10
        if (this->textCapacity >= 0x10)
            chars = *(char**)chars;
        MeasureTextExtent(g_pGFxDrawTextManager, bufB, chars, extent, (const TC*)&this->textColor);  // src: GUESS (low)
        return bufB[1];  // src: GUESS (low)
    }
}

// sub_1415e8840  name: NiNode::UpdateChildrenScale  // src: GUESS (confidence: low) (walks parent chain at +0x30, rebuilds cached sums at +0xE8..+0xF4, then calls vfunc+0x18 on each chi)
// Walks parent chain accumulating offsets; recomputes cached sums if changed, then calls vfunc+0x18 on each child.
unsigned long long UI_Text3::UpdateChildrenScale(float scale /* src: GUESS (low) */) {
    SKD_FN(1415e8840);
    UIDisplayNode* parent = this->button3;  // src: GUESS (medium)
    float sumA = this->left;  // src: GUESS (low)
    float sumB = this->top;  // src: GUESS (low)
    float sumC = this->right;  // src: GUESS (low)
    float sumD = this->bottom;  // src: GUESS (low)
    while (parent) {
        sumA = sumA + parent->offsetX;
        sumC = sumC + parent->offsetX;
        sumB = sumB + parent->offsetY;
        sumD = sumD + parent->offsetY;
        parent = parent->parent;
    }
    // Cached totals at +0xE8..+0xF4 are stale; rebuild them below.
    if (sumA != this->screenLeft || sumC != this->screenRight ||
        sumB != this->screenTop || sumD != this->screenBottom) {
        DebugText* cachedHandle = this->debugText;  // src: GUESS (low)
        if (cachedHandle)
            GRefCountNTSImpl_Release(cachedHandle);
        this->debugText = 0;
        parent = this->button3;
        float newA = this->left;  // src: GUESS (low)
        float newB = this->top;  // src: GUESS (low)
        float newC = this->right;  // src: GUESS (low)
        float newD = this->bottom;  // src: GUESS (low)
        while (parent) {
            newA = newA + parent->offsetX;
            newC = newC + parent->offsetX;
            newB = newB + parent->offsetY;
            newD = newD + parent->offsetY;
            parent = parent->parent;
        }
        this->screenLeft = newA;
        this->screenTop = newB;
        this->screenRight = newC;
        this->screenBottom = newD;
    }
    u64 childIndex = 0;  // src: GUESS (medium)
    long long childCount = ((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3;
    unsigned long long childCountU = childCount;  // src: GUESS (medium)
    if (childCountU) {
        do {
            char* child = ((char**)this->childrenBegin)[childIndex];  // src: GUESS (medium)
            // Virtual slot +0x18 on each child receives the scale factor.
            (*(void (**)(void*, float))(*(char**)child + 0x18))(child, scale);
            ++childIndex;
            childCountU = ((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3;
        } while (childIndex < childCountU);
    }
    return childCountU;  // src: GUESS (low)
}

// sub_1415e8990  name: ReleaseDeferredResources  // src: GUESS (confidence: low) (conditionally dispatches virtual slots at +0x68/+0xd8, calls release-style helpers, then tail-calls )
// sub_1415e8990: conditional virtual dispatch on a1 (+0x68/+0xd8), then helper calls and tail call to sub_1415d3220
long long UI_Text3::sub_1415e8990() {
    SKD_FN(1415e8990);
    long long vcall_result;  // src: GUESS (low) (holds the return of the +0x70 virtual call)
    // Slot at +0x68 is set and +0xd8 is clear: invoke the virtual release at vtable +0x70.
    if (this->unk68 && !this->debugText) {
        vcall_result = this->vfE();
    }
    // Deferred request at +0xd8 is pending and the flag at +0x8 is set: flush and release it.
    if (this->debugText) {
        if (this->visible) {
            PushMenuViewport((void*)this->viewport);
            GFxDrawTextManager_SetDisplayState();
            (*(void (**)(void*))(*(char**)this->debugText + 0x110))(this->debugText);
            return PopMenuViewport();
        }
    }
    return vcall_result;  // src: GUESS (low)
}

// sub_1415e8a00  name: UpdateCachedChainOffsets  // src: GUESS (confidence: low) (walks +0x30 linked list summing float pairs, rebuilds cache at +0xE8-0xF4 when stale)
long long UI_Text3::sub_1415e8a00(float* src /* src: GUESS (low) */) {
    SKD_FN(1415e8a00);
    UIDisplayNode* node = this->button3;  // src: GUESS (medium) linked list head at +0x30
    float accX = src[0];  // src: GUESS (low)
    float accY = src[1];  // src: GUESS (low)
    float accZ = src[2];  // src: GUESS (low)
    float accW = src[3];  // src: GUESS (low)
    for (; node; node = node->parent) {
        accX = accX + node->offsetX;
        accZ = accZ + node->offsetX;
        accY = accY + node->offsetY;
        accW = accW + node->offsetY;
    }
    if (accX != this->screenLeft || accZ != this->screenRight ||
        accY != this->screenTop || accW != this->screenBottom) {
        // Cached child handle is stale: release it before rebuilding.
        long long oldHandle = (long long)this->debugText;  // src: GUESS (medium)
        if (oldHandle)
            GRefCountNTSImpl_Release((void*)oldHandle);
        this->debugText = nullptr;
        unsigned bits3 = ((unsigned*)src)[3];  // src: GUESS (low)
        unsigned bits2 = ((unsigned*)src)[2];  // src: GUESS (low)
        unsigned bits1 = ((unsigned*)src)[1];  // src: GUESS (low)
        *(unsigned int*)&this->left = ((unsigned*)src)[0];
        node = this->button3;
        *(unsigned int*)&this->top = bits1;
        *(unsigned int*)&this->right = bits2;
        *(unsigned int*)&this->bottom = bits3;
        float newX = src[0];  // src: GUESS (low)
        float newY = src[1];  // src: GUESS (low)
        float newZ = src[2];  // src: GUESS (low)
        float newW = src[3];  // src: GUESS (low)
        for (; node; node = node->parent) {
            newX = newX + node->offsetX;
            newZ = newZ + node->offsetX;
            newY = newY + node->offsetY;
            newW = newW + node->offsetY;
        }
        this->screenLeft = newX;
        this->screenTop = newY;
        this->screenRight = newZ;
        this->screenBottom = newW;
    }
    return (long long)node;  // src: GUESS (low)
}

// sub_1415e8b20  name: ResolveAndBindNamedObject  // src: GUESS (confidence: low) (gated on +0x68, looks up a name string, swaps the object at +0xD8, then calls vfunc +0xD0)
// sub_1415e8b20: if this+0x68 set, resolve name pointer, replace object at +0xD8, invoke its vfunc +0xD0.
void UI_Text3::sub_1415e8b20() {
    SKD_FN(1415e8b20);
    if (this->unk68) {
        Struct_1415e8b20_nameSrc* nameSrc = (Struct_1415e8b20_nameSrc*)&this->upperText;  // src: GUESS (low)
        if (!this->isUpperCase)
            nameSrc = (Struct_1415e8b20_nameSrc*)&this->plainText;
        if (nameSrc->capacity >= 0x10)  // heap-allocated string when capacity >= 16
            nameSrc = (Struct_1415e8b20_nameSrc*)nameSrc->next;
        DebugText* resolved = (DebugText*)CreateTextField_815b0(g_pGFxDrawTextManager, nameSrc, &this->screenLeft, &this->textColor);  // src: GUESS (low)
        DebugText* prev = this->debugText;  // src: GUESS (medium)
        if (prev)
            GRefCountNTSImpl_Release(prev);
        this->debugText = resolved;
        if (resolved)
            (*(void (**)(void*, void*))(*(char**)resolved + 0xd0))(resolved, &this->drawColor);
    }
}

// sub_1415e87e0  name: UI_Text3::HitTest  // src: GUESS (confidence: low) (walks the parent-offset chain, tests the point against bounds at +0x0C..+0x18, writes self and a fla)
// Hit-tests a 2D point against a parent-offset node's bounding box and writes the hit result.
unsigned int UI_Text3::HitTest(const float* pt, void* out__p) {
    SKD_FN(1415e87e0);
    Struct_1415e87e0_out* out = (Struct_1415e87e0_out*)out__p;
    UIDisplayNode* p = this->button3;
    float x = pt[0];
    float y = pt[1];
    while (p) {
        x -= p->offsetX;
        y -= p->offsetY;
        p = p->parent;
    }
    if (x <= this->right && x >= this->left &&
        y <= this->bottom && y >= this->top) {
        out->hitElement = this;
        out->hitId = this->unk50;
        return (unsigned int)(bool)(true);
    }
    return (unsigned int)(bool)(false);
}
