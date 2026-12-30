// name: LocalMapCamera::CullSceneChildren  // src: GUESS (confidence: medium) (loops four child indices, clears child flag bit 0, runs BSCullingProcess::Process per child)
// Reconstruct sub_140249690
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/NiNode.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140249690_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140249690_unk00 {
    unsigned char _pad_0[0x302B8];
    void* unk302B8;  // 302B8
    unsigned char _pad_302C0[0x8];
    void* unk302C8;  // 302C8
};
static_assert(sizeof(Struct_140249690_unk00) == 0x302D0, "Struct_140249690_unk00 layout");
}

namespace {
// Struct_140249690_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140249690_child {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140249690_child) == 0xF8, "Struct_140249690_child layout");
}

namespace {
// Struct_140249690_camera: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140249690_camera {
    Struct_140249690_unk00* cullingProcess;      // 00  src: GUESS (low)
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140249690_camera) == 0x10, "Struct_140249690_camera layout");
}

extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" void* BSCullingProcess_CullingContext_ctor(void* self);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void* self, int mode, unsigned int a3);  // 14152b740
extern "C" __m128i xmmword_141806530;

namespace {

struct RefNode {
    void** vtbl;
    volatile long refCount;
};

__forceinline void ReleaseRef(RefNode* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((NiRefObject*)p)->DeleteThis();
    }
}

struct SubPtr {
    RefNode* p;
    __forceinline ~SubPtr() { ReleaseRef(p); }
};

struct JobData {
    SubPtr p20;
    SubPtr p28;
    SubPtr p30;
    char pad38[0x28];
    SubPtr p60;
    char pad68[8];
    uint32_t v70;
    char pad74[0x0C];
    uint8_t v80;
    char pad81[7];

    __forceinline JobData() {
        BSCullingProcess_CullingContext_ctor(this);
    }
    __forceinline ~JobData() {}
};

}  // namespace

// Walks four slot indices; for each child of the scene node (skipping index 2 unless a1[8] is set)
// it clears the child's flag bit 0, runs the job, then restores the bit.
extern "C" int sub_140249690(Struct_140249690_camera* camera /* src: GUESS (low) */, TESObjectCELL* sceneRef /* src: GUESS (low) */) {
    __m128i arr = _mm_load_si128(&xmmword_141806530);  // src: GUESS (low)
    uint32_t* p = (uint32_t*)&arr;  // src: GUESS (low)
    s64 count = 4;  // src: GUESS (medium)
    do {
        uint32_t idx = *p;  // src: GUESS (medium)
        if (idx != 2 || camera->unk08 != 0) {
            NiNode* root = TESObjectCELL_Get3D(sceneRef);  // src: GUESS (medium)
            Struct_140249690_child* child;  // src: GUESS (medium)
            if (root && idx < root->children.size) {
                child = (Struct_140249690_child*)*(char**)((char*)root->children.data + (uint64_t)idx * 8);
            } else {
                child = nullptr;
            }
            if (child) {
                uint8_t flag = *(uint8_t*)&child->flags & 1;  // src: GUESS (medium)
                child->flags &= ~1u;

                JobData job;  // src: GUESS (medium)

                RefNode* newRef = (RefNode*)camera->cullingProcess->unk302C8;  // src: GUESS (low)
                RefNode* oldRef = job.p20.p;  // src: GUESS (low)
                if (oldRef != newRef) {
                    if (newRef) {
                        _InterlockedIncrement(&newRef->refCount);
                    }
                    job.p20.p = newRef;
                    ReleaseRef(oldRef);
                }

                job.v70 = 3;

                RefNode* childNode = (RefNode*)child;  // src: GUESS (medium)
                RefNode* oldChild = job.p60.p;  // src: GUESS (low)
                if (oldChild != childNode) {
                    _InterlockedIncrement(&childNode->refCount);
                    job.p60.p = childNode;
                    ReleaseRef(oldChild);
                }

                job.v80 = 0;

                RefNode* newAux = (RefNode*)camera->cullingProcess->unk302B8;  // src: GUESS (low)
                RefNode* oldAux = job.p30.p;  // src: GUESS (low)
                if (oldAux != newAux) {
                    if (newAux) {
                        _InterlockedIncrement(&newAux->refCount);
                    }
                    job.p30.p = newAux;
                    ReleaseRef(oldAux);
                }

                BSCullingProcess_Process_2b740(&job, (int)(nullptr), (unsigned int)(nullptr));

                if (flag) {
                    child->flags |= 1u;
                } else {
                    child->flags &= ~1u;
                }
            }
        }
        ++p;
        --count;
    } while (count);
    return 1;
}
