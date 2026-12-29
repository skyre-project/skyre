// ShadowSceneNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShadowSceneNode.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with ShadowSceneNode.cpp.
#include "ref_release.h"
#include "bs_spin_lock.h"
#include "types/NiRefObject.h"
#include "types/NiLight.h"
#include "types/BSShaderProperty.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/BSGeometry.h"
#include "types/NiCullingProcess.h"
#include "types/BSCullingProcess.h"
#include "types/BSLight.h"
#include "types/ShadowSceneNode.h"
#include "field_vcall_dyn_cast.h"
#include "mem_tag_field_vcall.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_143327818[];
extern "C" char DAT_14332e278[];
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void ShadowSceneNode_UnlinkChildLights(ShadowSceneNode*, NiNode*);  // 141511ff0
extern "C" void BSShaderPropertyLightData_RemoveGeometryFromLights(long long, BSGeometry*);  // 141568f90
extern "C" void BSLight_RemoveFromPortalGraph(BSLight*);  // 1415772e0
extern "C" void BSTArray_RemoveRange_14530(long long, unsigned, int);  // 141514530
extern "C" void BSLight_RemoveAllGeometry(BSLight*);  // 141576870
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
namespace {
struct Functor {
    void* vt;
    long long arr;
};

}
extern "C" void BSTArray_NiPointer_NiAVObject_Add(void*, NiAVObject*);  // 140222820
namespace {
struct Holder {
    unsigned* h;  // src: GUESS (low)
    explicit Holder(void* owner /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor((void**)&h, (volatile unsigned long*)owner); }
    ~Holder() {
        if (h) {
            _mm_lfence();
            if (h[0] == GetCurrentThreadId()) {
                if (h[1] == 1) {
                    h[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&h[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&h[1]);
                }
            }
        }
    }
};
}

namespace {

typedef clib::BSTArray<BSLight*> Lights;
typedef clib::BSTArray<NiAVObject*> Objects;

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

template <class T, class Function>
__forceinline void ForEach(clib::BSTArray<T*>& list, Function function) {
    for (T** item = list.size ? list.items : nullptr; item != (list.size ? list.items + list.size : nullptr); ++item)
        if (*item) function(*item);
}

__forceinline void Append(Lights& list, BSLight* light) {
    Functor allocator;
    allocator.vt = vtbl_1417e16e8;
    allocator.arr = (long long)&list;
    const unsigned index = BSTArrayBase_AddUninitialized(&list.size, &allocator, list.capacity, sizeof(BSLight*));
    allocator.vt = vtbl_1417e1408;
    if (index == 0xFFFFFFFF) return;
    list.items[index] = light;
    _InterlockedIncrement((volatile long*)&light->_refCount);
}

// There is one BSLight for each NiLight.
__forceinline BSLight* FindOrAddLight(ShadowSceneNode* scene, BSLight* light) {
    const bool isShadowLight = ((bool (*)(BSLight*))(*(const BSLight_vtbl**)light)->IsShadowLight)(light);  // class: GUESS (confidence: medium) (read, not recorded)
    Lights& list = isShadowLight ? scene->activeShadowLights : scene->activeLights;
    for (unsigned i = 0; i < list.size; ++i) {
        BSLight* const there = list.items[i];
        if (!there || there->light != light->light) continue;
        there->dynamic = light->dynamic;
        return there;
    }
    Append(list, light);
    return light;
}

// Finds the lights that shine on the objects that have been added. Whatever is below a large node has to be looked at one by one.
__forceinline void LightObjects(ShadowSceneNode* scene, const Objects& objects, bool isNew /* src: GUESS (low) */) {
    const float kLarge = 150.0f;
    for (unsigned i = 0; i < objects.size; ++i) {
        NiAVObject* const object = objects.items[i];
        if (!object) continue;
        if (object->AsNode() && object->worldBound.radius < kLarge) {
            ShadowSceneNode::UpdateQueuedObjectLightingStart(object, scene, isNew, 1);
            continue;
        }
        NiObject* const parent = (NiObject*)object->parent;
        BSMultiBoundRoom* const room = parent && parent->GetRTTI() == BSMultiBoundRoom_ms_RTTI ? (BSMultiBoundRoom*)parent : nullptr;
        BSPortalSharedNode* const portal = parent && !room && parent->GetRTTI() == BSPortalSharedNode_ms_RTTI ? (BSPortalSharedNode*)parent : nullptr;
        if (object->AsGeometry())
            ((BSGeometry*)object)->UpdateLightList(scene, isNew, room, portal);
        else
            object->VisitNodeTree(scene, isNew, room, portal);
    }
}

__forceinline void TakeOutOfLight(ShadowSceneNode* scene, NiAVObject* object) {
    if (object->AsGeometry()) {
        const BSShaderProperty* const shader = ((BSGeometry*)object)->shaderProperty;
        if (shader && shader->lightData) BSShaderPropertyLightData_RemoveGeometryFromLights((long long)shader->lightData, (BSGeometry*)object);
    } else if (NiNode* const node = (NiNode*)object->AsNode()) {
        ShadowSceneNode_UnlinkChildLights(scene, node);
    }
}

template <class T>
__forceinline void ReleaseAll(clib::BSTArray<T*>& list) {
    NiRefObject** const items = (NiRefObject**)list.data;
    if (!items) return;
    const unsigned count = list.size;
    for (unsigned i = 0; i < count; ++i)
        if (items[i]) refs::Release(items[i]);
    list.size = 0;
}

__forceinline void MoveLight(ShadowSceneNode* scene, BSLight* light, const NiLight* source) {
    const unsigned char kHidden = 1 << 0;  // src: COMMONLIB (NiAVObject::Flag)
    const unsigned kNotCulledYet = 0xFF;  // src: GUESS (low)
    if (!light->dynamic || !light->pointLight) return;
    if (*(const unsigned char*)&source->flags & kHidden) {
        BSLight_RemoveAllGeometry(light);  // takes it from all geometry
    } else if (light->frustrumCull != kNotCulledYet) {
        light->worldTranslate = source->world.translate;
        scene->UpdateQueuedLight(light);
    }
}

// A light that nobody else knows any more goes; the others follow what they belong to.
__forceinline void UpdateActiveLights(ShadowSceneNode* scene, BSCullingProcess* camera) {
    Lights& lights = scene->activeLights;
    BSLight** item = lights.size ? lights.items : nullptr;
    while (item != (lights.size ? lights.items + lights.size : nullptr)) {
        BSLight* const light = *item;
        if (!light) continue;  // retail looks at the same place again, for ever; there are no empty ones
        const NiLight* const source = light->light;
        if (source && source->_refCount != 1) {
            MoveLight(scene, light, source);
            if (camera) light->TestFrustumCull((NiCullingProcess*)camera);
            ++item;
            continue;
        }
        if (light->portalGraph == scene->portalGraph) BSLight_RemoveFromPortalGraph(light);
        const unsigned index = (unsigned)(item - lights.items);
        BSTArray_RemoveRange_14530((long long)&lights, index, 1);
        item = lights.size ? lights.items + index : nullptr;
    }
}

struct Lock : spinlock::ScopedUnlock {
    __forceinline explicit Lock(clib::BSSpinLock* itsLock) { BSAutoLock_BSSpinLock_ctor((void**)&lock, (volatile unsigned long*)itsLock); }
};

}  // namespace

// sub_14150d410  name: ShadowSceneNode::ProcessQueuedLights  // src: LE_MAP (?ProcessQueuedLights@ShadowSceneNode@@QAEXPAVBSCullingProcess@@@Z, matched within its source file (tools: small pool), confidence: medium: score 21.2, gap 8.0)
// Once in a frame: the lights and the objects that were added or removed since the last time are worked into the scene, then all lights are moved to
// where they are now.
// locals: src: GUESS (confidence: high) (named from their use)
void ShadowSceneNode::ProcessQueuedLights(BSCullingProcess* camera /* src: GUESS (medium) */) {
    SKD_FN(14150d410);
    Lock queueLock(&this->lightQueueLock);
    ForEach(this->lightQueueAdd, [&](BSLight* light) {
        MemoryTag tag(0x1D);
        this->UpdateQueuedLight(FindOrAddLight(this, light));
    });
    ForEach(this->lightQueueUpdate, [&](BSLight* light) { this->UpdateQueuedLight(light); });
    ForEach(this->lightQueueRemove, [&](BSLight* light) {
        BSLight* removed = light;
        _InterlockedIncrement((volatile long*)&light->_refCount);
        this->RemoveQueuedLight((long long*)&removed);
        refs::Release((NiRefObject*)light);
    });
    Lock objectLock(&this->objectListLock);
    LightObjects(this, this->objectList2, true);
    LightObjects(this, this->objectList1, false);
    for (unsigned i = 0; i < this->litGeometry.size; ++i)
        if (NiAVObject* const object = this->litGeometry.items[i]) TakeOutOfLight(this, object);
    ReleaseAll(this->lightQueueAdd);
    ReleaseAll(this->lightQueueRemove);
    ReleaseAll(this->lightQueueUpdate);
    ReleaseAll(this->objectList1);
    ReleaseAll(this->objectList2);
    ReleaseAll(this->litGeometry);
    this->allowLightRemoveQueues = true;
    if (!this->disableLightUpdate) UpdateActiveLights(this, camera);
}

// sub_14150e780  name: ShadowSceneNode::UpdateObjectLighting  // src: LE_MAP (?UpdateObjectLighting@ShadowSceneNode@@QAEXPAVNiAVObject@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.8)
// sub_14150e780 -- if (p) { take the recursive lock object of this+0x1f8 (holder filled by sub_140199fa0); under alloc-tag scope 0x20
// call sub_140222820(flag ? this+0x1e0 : this+0x1c8, p); then release the recursive lock inline }. Compile: -EHs + RAII holder + TagScope.
void ShadowSceneNode::UpdateObjectLighting(NiAVObject* target /* src: GUESS (low) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(14150e780);
    if (target) {
        Holder g(&this->objectListLock);  // src: GUESS (medium)
        {
            TagScope tag(0x20);
            clib::BSTArray<NiAVObject*>* list = &this->objectList1;  // src: GUESS (medium)
            if (flag) list = &this->objectList2;
            BSTArray_NiPointer_NiAVObject_Add(list, target);
        }
    }
}
