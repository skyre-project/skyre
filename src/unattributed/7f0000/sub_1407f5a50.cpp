// name: MuzzleFlash::Reset  // src: GUESS (confidence: medium) (called by AIProcess::ClearMuzzleFlashes; removes light at +0x20 from shadow scene, then releases nod)
// sub_1407f5a50 -- teardown: if the child at +0x10 has a +0x30 sub-object, notify it (vslot 0x38
// or the global dispatcher sub_140667ad0); then reset the counted refs at +0x10 and +0x20
// (the latter after sub_14150cff0(DAT_1420d68b0, it)) and finally run the member smart-pointer
// destructors for +0x20, +0x18, +0x10. Releases call vslot 1 when the count drops to 0.
#include "types/ShadowSceneNode.h"
#include "types/NiNode.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/MuzzleFlashEntry.h"

struct BSFadeNode;

namespace {
// Struct_1407f5a50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f5a50_self {
    unsigned char _pad_0[0x10];
    char* flashNode;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* light;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f5a50_self) == 0x28, "Struct_1407f5a50_self layout");
}
struct ShadowSceneNode;
extern "C" void* DAT_143242650;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueNodeDetach(void*, BSFadeNode*);  // 140667ad0
extern "C" void sub_1407f5a50(MuzzleFlashEntry* self) {
    if (((Struct_1407f5a50_self*)self)->flashNode && *(void**)&((NiAVObject*)(((Struct_1407f5a50_self*)self)->flashNode))->parent) {
        char useTaskQueue;  // src: GUESS (high)
        try {
            useTaskQueue = TaskQueueInterface_ShouldUseTaskQueue();
        } catch (...) { throw; }
        NiAVObject* child = (NiAVObject*)((Struct_1407f5a50_self*)self)->flashNode;  // src: GUESS (medium)
        if (!useTaskQueue) {
            // no task queue: notify the sub-object directly through its vtable
            NiNode* notifier = child->parent;  // src: GUESS (medium)
            try {
                notifier->DetachChild2(child);
            } catch (...) { throw; }
        } else {
            try {
                TaskQueueInterface_QueueNodeDetach(TaskQueueInterface_pInstance, (BSFadeNode*)child);
            } catch (...) { throw; }
        }
    }
    {
        char* q = self->flashNode;
        if (q) {
            if (1) self->flashNode = nullptr;
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)q)->_refCount, -1) == 1) {
                try {
                    ((NiRefObject*)q)->DeleteThis();
                } catch (...) { throw; }
            }
        }
    }
    if (((Struct_1407f5a50_self*)self)->light) {
        try {
            g_pMainShadowSceneNode->RemoveLight((NiPointLight*)((Struct_1407f5a50_self*)self)->light);
        } catch (...) { throw; }
        {
            char* q = self->light;
            if (q) {
                if (1) self->light = nullptr;
                if (_InterlockedExchangeAdd((long*)&((NiRefObject*)q)->_refCount, -1) == 1) {
                    try {
                        ((NiRefObject*)q)->DeleteThis();
                    } catch (...) { throw; }
                }
            }
        }
    }
    {
        char* q = self->light;
        if (q) {
            if (0) self->light = nullptr;
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)q)->_refCount, -1) == 1) {
                try {
                    ((NiRefObject*)q)->DeleteThis();
                } catch (...) { throw; }
            }
        }
    }
    {
        char* q = self->unk18;
        if (q) {
            if (0) self->unk18 = nullptr;
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)q)->_refCount, -1) == 1) {
                try {
                    ((NiRefObject*)q)->DeleteThis();
                } catch (...) { throw; }
            }
        }
    }
    {
        char* q = self->flashNode;
        if (q) {
            if (0) self->flashNode = nullptr;
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)q)->_refCount, -1) == 1) {
                try {
                    ((NiRefObject*)q)->DeleteThis();
                } catch (...) { throw; }
            }
        }
    }
}
