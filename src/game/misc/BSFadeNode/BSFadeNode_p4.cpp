// BSFadeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFadeNode.h
#include "types/NiRefObject.h"
#include "types/Struct_1415343e0.h"
#include "types/BSFadeNode.h"
#include "types/NiAlphaProperty.h"
#include "types/BSShaderProperty.h"
#include "types/NiNode.h"
#include "types/BSTriShape.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSMultiIndexTriShape;

// Opaque_1415343e0_skinData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415343e0_skinData;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* CreateIndexBuffer(void* self, int a2, void* a3);  // 14100d7e0
extern "C" long long BSGraphics_Renderer_DecRef(void* a1, void* refObj);  // 14100d890
extern "C" BSMultiIndexTriShape* BSMultiIndexTriShape_ctor_75020(BSMultiIndexTriShape* self, void* src);  // 141575020
extern "C" void BSMultiIndexTriShape_AddAdditionalTriList(void* self, int aiPrimitiveCount, void* apIndexBuffer);  // 141575270
extern "C" char DAT_14331c6a8[];
extern "C" char DAT_143331f40[];
extern "C" char DAT_1433d49d8[];
extern "C" char DAT_143698b88[];
extern "C" char DAT_143698bd8[];
extern "C" char DAT_1436991c8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x1B0];
    float unk1BC;  // 1BC
};

struct ClonedGeom {
    char pad[0x1d8];
    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ClonedGeom(void* src) {
        BSMultiIndexTriShape_ctor_75020((BSMultiIndexTriShape*)this, src);
    }
};

struct PtrGuard {
    RefObj* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct MemGuard {
    volatile signed __int32* p;
    __forceinline MemGuard(volatile signed __int32* ptr) : p(ptr) {}
    __forceinline ~MemGuard() {
        BSGraphics_Renderer_DecRef(BSGraphics_gRenderer, (void*)p);
    }
};

}
extern "C" unsigned int sub_1415343e0(BSFadeNode* obj, void* ctx);

// sub_1415343e0  name: BSMultiIndexTriShapeUtils::DoProcessMultiIndexGeometry::operator()  // src: LE_MAP (??RDoProcessMultiIndexGeometry@BSMultiIndexTriShapeUtils@@QAE?AW4BSVisitControl@BSVisit@@PAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 6.9 above the next one)
// sub_1415343e0: recursive scene-graph geometry processor and cloner
unsigned int BSFadeNode::sub_1415343e0(Struct_1415343e0* ctx /* src: GUESS (medium) */) {
    SKD_FN(1415343e0);
    NiAVObject* const self_ = this;
    unsigned int res = 0;
    if (!this) {
        return res;
    }

    NiNode* node = self_->AsNode();
    if (node) {
        unsigned int count = node->children.freeIdx;
        unsigned int idx = 0;
        if (count) {
            size_t offset = 0;
            while (res != 1) {
                BSFadeNode* child = (BSFadeNode*)(*(void**)((char*)(*(void**)&node->children.data) + offset));
                res = ::sub_1415343e0(child, ctx);
                ++idx;
                offset += 8;
                if (idx >= count) {
                    if (res == 1) {
                        return res;
                    }
                    goto LABEL_8;
                }
            }
            return res;
        }
    }

LABEL_8:
    BSTriShape* geom = self_->AsTriShape();
    if (!geom) {
        return 0;
    }

    bool isType1 = geom->GetRTTI() == (void*)BSTriShape_ms_RTTI;
    bool isType2 = geom->GetRTTI() == (void*)BSMultiIndexTriShape_ms_RTTI;
    bool isType3 = geom->GetRTTI() == (void*)BSMeshLODTriShape_ms_RTTI;
    bool isType4 = geom->GetRTTI() == (void*)BSLODMultiIndexTriShape_ms_RTTI;

    bool flag9 = false;
    bool flag0 = false;
    if (!isType1 && !isType2 && !isType3 && !isType4) {
        return 0;
    }

    BSShaderProperty* prop1 = geom->shaderProperty;
    bool isProp1Match = false;
    if (prop1) {
        isProp1Match = prop1->GetRTTI() == (void*)BSLightingShaderProperty_ms_RTTI;
    }

    uint64_t prop1Flags = prop1->flags & 0x4000000ULL;

    NiAlphaProperty* prop2 = geom->alphaProperty;
    if (prop2) {
        uint16_t flags = prop2->alphaFlags;
        flag9 = ((flags >> 9) & 1) != 0;
        flag0 = (flags & 1) != 0;
    }

    if (!isProp1Match || flag9 || flag0 || (prop1Flags != 0 && !isType2) || isType3 || isType4) {
        return 0;
    }

    volatile signed __int32* allocMem = nullptr;
    unsigned int* tlsSlot = &core1_tlsAllocTag;
    unsigned int oldTag = *tlsSlot;
    *tlsSlot = 0x26;

    unsigned int numVerts3 = 0;
    Opaque_1415343e0_skinData* skinData = (Opaque_1415343e0_skinData*)*(void**)((char*)(geom->rendererData) + 0x28);
    if (skinData) {
        numVerts3 = 3 * geom->triangleCount;
        allocMem = (volatile signed __int32*)CreateIndexBuffer(BSGraphics_gRenderer, numVerts3, skinData);
    }
    *tlsSlot = oldTag;

    if (!allocMem) {
        return 0;
    }

    *(uint8_t*)ctx->unk10 = 1;

    PtrGuard mainGuard;
    RefObj* targetGeom = nullptr;

    {
        MemGuard memGuard(allocMem);

        if (isType2) {
            _InterlockedIncrement(&((RefObj*)geom)->refCount);
            targetGeom = (RefObj*)geom;
            mainGuard.p = targetGeom;
        } else {
            RefObj* cloned = (RefObj*)new ClonedGeom((void*)geom);
            if (!cloned) {
                goto LABEL_41;
            }
            _InterlockedIncrement(&cloned->refCount);
            targetGeom = cloned;
            mainGuard.p = cloned;
        }

        if (targetGeom) {
            BSMultiIndexTriShape_AddAdditionalTriList(targetGeom, numVerts3 / 3, (void*)allocMem);

            __m128 v = _mm_loadu_ps(&targetGeom->unk1BC);
            __m128 f = _mm_load_ss((const float*)&ctx->unk0C);
            v = _mm_shuffle_ps(v, v, 0x93);
            v = _mm_move_ss(v, f);
            v = _mm_shuffle_ps(v, v, 0x39);
            _mm_storeu_ps(&targetGeom->unk1BC, v);

            NiNode* parent = self_->parent;
            if (parent && isType1) {
                PtrGuard tempGuard;
                parent->DetachChild1(this, &tempGuard.p);
                parent->AttachChild((NiAVObject*)targetGeom, true);
            }
        }
    LABEL_41:;
    }

    return 0;
}
