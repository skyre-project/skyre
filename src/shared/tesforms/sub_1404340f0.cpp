// name: ApplyNamedRefOverrides  // src: GUESS (confidence: low) (iterates owner's entry array, checks entry name via BSFixedString::length, resolves refs via vcalls,)
// sub_1404340f0: iterate a pointer array, resolve refs via vcalls, dispatch to sub_140435600, release refs.
#include "types/BSTriShape.h"
#include "types/TESModel.h"
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include "types/BSFaceGenManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSFaceGenManager;
struct BSFaceGenModel;

namespace {
// Struct_1404340f0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404340f0_data {
    unsigned char _pad_0[0x8];
    unsigned char morphName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404340f0_data) == 0x10, "Struct_1404340f0_data layout");
}

namespace {
// Struct_1404340f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404340f0_entry {
    unsigned char _pad_0[0x30];
    unsigned char model[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char modelPath[0xA8];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char morphData[0x38];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char nodeName[0x8];          // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404340f0_entry) == 0x120, "Struct_1404340f0_entry layout");
}

namespace {
// Struct_1404340f0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404340f0_ref {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404340f0_ref) == 0xC, "Struct_1404340f0_ref layout");
}

namespace {
// Struct_1404340f0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404340f0_ctx {
    void* resolver;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* target;                        // 10  src: GUESS (medium)
    float scale;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404340f0_ctx) == 0x20, "Struct_1404340f0_ctx layout");
}

namespace {
// Struct_1404340f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404340f0_owner {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404340f0_owner) == 0x20, "Struct_1404340f0_owner layout");
}
struct RefObj;
extern "C" void BSFaceGenManager_GetFaceGenModel(BSFaceGenManager* self, void* key, void* src, void* out, bool load, bool flag);  // 140432630
extern "C" unsigned char BSFaceGenModel_ApplyMorphToExistingMesh(BSFaceGenModel* self, void* p2, void* obj, void* pp, float p5, unsigned char p6);  // 140435600
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" void* DAT_14219e5e0;

extern "C" long long sub_1404340f0(Struct_1404340f0_owner* owner /* src: GUESS (medium) */, Struct_1404340f0_ctx* ctx /* src: GUESS (medium) */) {
    unsigned count = owner->count;  // src: GUESS (medium)
    if (count) {
        char** cur = (char**)owner->entries;  // src: GUESS (medium)
        char** end = cur + count;  // src: GUESS (medium)
        for (; cur != end; ++cur) {
            Struct_1404340f0_entry* entry = (Struct_1404340f0_entry*)*cur;  // src: GUESS (medium)
            if (entry) {
                float scale = ctx->scale;  // src: GUESS (medium)
                char* target = (char*)ctx->target;  // src: GUESS (medium)
                NiAVObject* resolver = (NiAVObject*)ctx->resolver;  // src: GUESS (medium)
                BSFaceGenManager* manager = (BSFaceGenManager*)BSFaceGenManager_pInstance;  // src: GUESS (medium)
                if ((unsigned)BSFixedString_length(&entry->modelPath)) {
                    if (resolver) {
                        NiAVObject* resolved = resolver->GetObjectByName(&entry->nodeName);  // src: GUESS (medium)
                        if (resolved) {
                            BSTriShape* ref = ((NiObject*)resolved)->AsTriShape();  // src: GUESS (medium)
                            NiRefObject* refHeld = ref;  // src: GUESS (medium)
                            if (ref)
                                _InterlockedIncrement((volatile long*)&*(int*)&ref->_refCount);  // hold a ref while we use it
                            RefObj* holder = nullptr;  // src: GUESS (medium)
                            void* key = (void*)((TESModel*)&entry->model)->GetModel();  // src: GUESS (medium)
                            BSFaceGenManager_GetFaceGenModel(manager, key, 0, &holder, true, false);  // GetOrLoadCachedData
                            if (holder) {
                                Struct_1404340f0_data* data = (Struct_1404340f0_data*)&entry->morphData;  // src: GUESS (medium)
                                if (data) {
                                    if ((unsigned)BSFixedString_length(&data->morphName))
                                        BSFaceGenModel_ApplyMorphToExistingMesh((BSFaceGenModel*)holder, target, data, &refHeld, scale, 1);  // ApplyHeadEntry
                                }
                            }
                            RefObj* holdRef = holder;  // src: GUESS (medium)
                            if (holdRef && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)holdRef)->_refCount, -1) == 1)  // release, destroy on last ref; src: GUESS (confidence: medium) (read off the code: member NiRefObject)
                                ((NiRefObject*)holdRef)->DeleteThis();
                            NiRefObject* heldRef = refHeld;  // src: GUESS (medium)
                            if (heldRef && _InterlockedExchangeAdd((volatile long*)&heldRef->_refCount, -1) == 1)  // release, destroy on last ref
                                heldRef->DeleteThis();
                        }
                    }
                }
            }
        }
    }
    return 1;
}
