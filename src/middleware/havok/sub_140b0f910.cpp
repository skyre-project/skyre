// name: hkbGetHandleOnBoneModifier::Activate  // src: COMMONLIB (vtable slot 0x4 of hkbGetHandleOnBoneModifier, declared by hkbGetHandleOnBoneModifier (CommonLib))
// sub_140b0f910: resolves animation/bone target info into *(a1 + 0x50)
#include "types/hkpRigidBody.h"
#include "types/hkbHandle.h"
#include "types/hkbGetHandleOnBoneModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkbCharacter.h"

namespace {
// Struct_140b0f910_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b0f910_a2 {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140b0f910_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b0f910_x50 {
    unsigned char _pad_0[0x20];
    char* skeleton;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140b0f910_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b0f910_dst {
    unsigned char _pad_0[0x10];
    unsigned long long frame;           // 10  src: GUESS (medium)
    unsigned long long rigidBody;           // 18  src: GUESS (medium)
    unsigned long long character;           // 20  src: GUESS (medium)
    unsigned short animationBoneIndex;               // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140b0f910_dst) == 0x30, "Struct_140b0f910_dst layout");
}

namespace {
// Struct_140b0f910_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0f910_node {
    unsigned char _pad_0[0x2B0];
    void* vobj;  // 2B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140b0f910_node) == 0x2B8, "Struct_140b0f910_node layout");
}

namespace {
// Struct_140b0f910_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0f910_container {
    unsigned char _pad_0[0x68];
    void* entries;                        // 68  src: GUESS (low)
    int count;                          // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140b0f910_container) == 0x78, "Struct_140b0f910_container layout");
}

namespace {
// Struct_140b0f910_tbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0f910_tbl {
    unsigned char _pad_0[0x10];
    void* rigidBodies;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    void* boneToBodyMap;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0f910_tbl) == 0x38, "Struct_140b0f910_tbl layout");
}

extern "C" unsigned long long hkString_strLen(const char* s);  // 140aa5a90
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" char* hkbContext_getWorld(void* a);  // 140acae70
extern "C" void hkbClosestLocalFrameCollector_ctor(void* self, const char* frameName);  // 140b279a0
extern "C" void hkbClosestLocalFrameCollector_setRigidBody(void* self, void* a2);  // 140b27b50
extern "C" void hkbClosestLocalFrameCollector_setCharacterAndBone(void* self, void* a2, uint16_t a3);  // 140b27b70
extern "C" __int64 hkpWorld_lock(__int64 self);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

extern "C" float DAT_141867468;
extern "C" char DAT_1419ba670[];

namespace {
struct FindCtx {
    char pad00[0x20];
    uint64_t f20;
    uint64_t f28;
    uint64_t f30;
    uint16_t f38;
    char pad3A[0x56];  // 0x90: ctor sub_140b279a0 writes +0x80 / +0x88 (retail room 0x90)
};

struct PropEntry {
    uint32_t key;
    uint32_t pad;
    uint64_t val;
};

struct MapEntry {
    void* ptr;
    int32_t id;
    int32_t pad;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b0f910(hkbGetHandleOnBoneModifier* modifier /* src: GUESS (medium) */, void** context /* src: GUESS (medium) */) {
    hkbHandle* out = modifier->handleOut;
    if (!out)
        return;

    *(uint16_t*)&out->animationBoneIndex = 0xFFFF;
    out->frame = nullptr;
    out->rigidBody = nullptr;
    out->character = nullptr;

    char* driverPtr = *(char**)&((hkbCharacter*)(*context))->ragdollDriver;
    Struct_140b0f910_tbl* tbl = (Struct_140b0f910_tbl*)(driverPtr ? (char*)hkbRagdollDriver_getRagdoll(driverPtr) : nullptr);

    int16_t idx = (unsigned short)modifier->ragdollBoneIndex;
    if (idx >= 0) {
        if (!tbl)
            return;

        int32_t mapped = ((int32_t*)tbl->boneToBodyMap)[idx];
        Struct_140b0f910_node* node = (Struct_140b0f910_node*)((mapped >= 0) ? ((char**)tbl->rigidBodies)[mapped] : nullptr);

        const char* str = (const char*)((uint64_t)modifier->localFrameName._data & ~1ULL);
        if (str && (int)hkString_strLen(str) > 0) {
            void* vobj = node->vobj;
            if (vobj) {
                FindCtx ctx;
                hkbClosestLocalFrameCollector_ctor(&ctx, (const char*)((uint64_t)modifier->localFrameName._data & ~1ULL));
                hkbClosestLocalFrameCollector_setRigidBody(&ctx, node);
                (*(void (**)(void*, void*, float, FindCtx*))(*(char**)vobj + 0x30))(
                    vobj, kVec4_Zero_copy2, kFloat_3p40282e38, &ctx);
                if (ctx.f28 || ctx.f30) {
                    Struct_140b0f910_dst* dst = (Struct_140b0f910_dst*)modifier->handleOut;
                    dst->frame = ctx.f20;
                    dst->rigidBody = ctx.f28;
                    dst->character = ctx.f30;
                    dst->animationBoneIndex = ctx.f38;

                    hkpWorld_lock((__int64)hkbContext_getWorld(context));

                    uint64_t foundVal = 0;
                    int countIdx = 0;
                    hkpRigidBody* holder = (hkpRigidBody*)*(char**)&modifier->handleOut->rigidBody;
                    int64_t cnt = holder->properties.size;
                    if (cnt > 0) {
                        PropEntry* arr = (PropEntry*)holder->properties.data;
                        PropEntry* cur = arr;
                        int64_t i = 0;
                        while (cur->key != 0x1400) {
                            ++countIdx;
                            ++i;
                            ++cur;
                            if (i >= cnt)
                                goto done_prop;
                        }
                        foundVal = arr[countIdx].val;
                    }
                done_prop:
                    hkpWorld_unlock(hkbContext_getWorld(context));
                    *(uint64_t*)&modifier->handleOut->character = foundVal;
                }
            }
        } else {
            *(void**)&modifier->handleOut->character = *context;
            *(char**)&modifier->handleOut->rigidBody = (char*)node;
        }
    } else {
        if (modifier->animationBoneIndex == -1) {
            *(void**)&modifier->handleOut->character = *context;
            return;
        }

        const char* str = (const char*)((uint64_t)modifier->localFrameName._data & ~1ULL);
        if (str && (int)hkString_strLen(str) > 0) {
            Struct_140b0f910_container* container = (Struct_140b0f910_container*)((Struct_140b0f910_x50*)(((Struct_140b0f910_a2*)(*context))->setup))->skeleton;
            if (!container)
                return;

            int64_t cnt = container->count;
            int32_t targetId = modifier->animationBoneIndex;
            if (cnt <= 0)
                return;

            MapEntry* entries = (MapEntry*)container->entries;
            int32_t idx2 = 0;
            int64_t i = 0;
            int32_t* pId = &entries[0].id;
            while (*pId != targetId) {
                if (*pId > targetId)
                    return;
                ++idx2;
                ++i;
                pId += 4;
                if (i >= cnt)
                    return;
            }

            void* vobj = entries[idx2].ptr;
            if (!vobj)
                return;

            FindCtx ctx;
            hkbClosestLocalFrameCollector_ctor(&ctx, (const char*)((uint64_t)modifier->localFrameName._data & ~1ULL));
            hkbClosestLocalFrameCollector_setCharacterAndBone(&ctx, *context, modifier->animationBoneIndex);
            (*(void (**)(void*, void*, float, FindCtx*))(*(char**)vobj + 0x30))(
                vobj, kVec4_Zero_copy2, kFloat_3p40282e38, &ctx);
            if (ctx.f28 || ctx.f30) {
                Struct_140b0f910_dst* dst = (Struct_140b0f910_dst*)modifier->handleOut;
                dst->frame = ctx.f20;
                dst->rigidBody = ctx.f28;
                dst->character = ctx.f30;
                dst->animationBoneIndex = ctx.f38;
            }
        } else {
            *(void**)&modifier->handleOut->character = *context;
            modifier->handleOut->animationBoneIndex = (uint16_t)modifier->animationBoneIndex;
        }
    }
}
