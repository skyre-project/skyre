// ActiveEffectReplaceTagsFunc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActiveEffectReplaceTagsFunc.h
#include "types/ActiveEffectReplaceTagsFunc.h"
#include "types/TESGlobal.h"
#include "types/ActiveEffect.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
struct Struct_1405be4e0_mgef;
}
namespace {
// Struct_1405be4e0_eff: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405be4e0_eff {
    unsigned char _pad_0[0x10];
    Struct_1405be4e0_mgef* mgef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405be4e0_eff) == 0x18, "Struct_1405be4e0_eff layout");
}
namespace {
// Struct_1405be4e0_mgef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405be4e0_mgef {
    unsigned char _pad_0[0x68];
    unsigned int effectFlags;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405be4e0_mgef) == 0x6C, "Struct_1405be4e0_mgef layout");
}
namespace {
// Struct_1405be4e0_activeEffect: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405be4e0_activeEffect {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_1405be4e0_activeEffect) == 0x50, "Struct_1405be4e0_activeEffect layout");
}
namespace {
// Struct_1405be4e0_glob: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405be4e0_glob {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_1405be4e0_glob) == 0x38, "Struct_1405be4e0_glob layout");
}
struct PlayerCharacter;
namespace {
struct Struct_1405be4e0_mgef3;
}
namespace {
// Struct_1405be4e0_avInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405be4e0_avInfo {
    unsigned char _pad_0[0x60];
    unsigned int avFlags;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1405be4e0_avInfo) == 0x68, "Struct_1405be4e0_avInfo layout");
}
namespace {
struct Struct_1405be4e0_mgef2;
}
namespace {
// Struct_1405be4e0_eff2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405be4e0_eff2 {
    unsigned char _pad_0[0x10];
    Struct_1405be4e0_mgef2* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405be4e0_eff2) == 0x18, "Struct_1405be4e0_eff2 layout");
}
namespace {
// Struct_1405be4e0_eff3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405be4e0_eff3 {
    unsigned char _pad_0[0x10];
    Struct_1405be4e0_mgef3* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405be4e0_eff3) == 0x18, "Struct_1405be4e0_eff3 layout");
}
namespace {
// Struct_1405be4e0_mgef3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405be4e0_mgef3 {
    unsigned char _pad_0[0x68];
    unsigned int effectFlags;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1405be4e0_mgef3) == 0x70, "Struct_1405be4e0_mgef3 layout");
}
namespace {
// Struct_1405be4e0_mgef2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405be4e0_mgef2 {
    unsigned char _pad_0[0x68];
    unsigned int mgefFlags;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x58];
    int avIndex;  // C4  src: GUESS (low)
};
static_assert(sizeof(Struct_1405be4e0_mgef2) == 0xC8, "Struct_1405be4e0_mgef2 layout");
}
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);
extern "C" int FormatString_27190(void* a, const char* fmt, ...);
extern "C" unsigned int EffectItem_GetArea(char* a);
extern "C" unsigned char EffectItem_IsHostile(char* a);
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);
extern "C" float Actor_DifficultyLevelAdjustHealthModifier(void* self, float value, float delta);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" char DAT_141b58020[];
extern "C" char* DAT_14219dec8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct TagContext {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad0C;
    Struct_1405be4e0_activeEffect* activeEffect;
    const char* prefix;
    const char* suffix;
};

__forceinline void FreeOldBuf(char* oldData) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
}

__forceinline void ClearString(TagContext* s) {
    uint32_t len = 0;
    char* oldData = s->data;
    uint16_t cap = s->cap;
    char* curData = oldData;
    char* newData = oldData;
    uint32_t req = 1;
    if (req > cap) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, req, 0, false);
        s->data = newData;
        cap = (newData != nullptr) ? 1 : 0;
        s->cap = cap;
        if (cap < req)
            req = cap;
        curData = newData;
        if (!req)
            len = req - 1;
    }
    const char* src = str_Empty_19;
    if (curData) {
        if (cap >= 1) {
            size_t count = len;
            if (curData > src && curData <= src + count) {
                crt_memmove_s_0c1d0(curData, cap, src, count);
            } else if (curData != src) {
                crt_memcpy_s_0c240(curData, cap, src, count);
            }
            s->data[len] = 0;
            uint16_t maxLen = 0xFFFF;
            if (len <= 0xFFFF)
                maxLen = len;
            s->len = maxLen;
            newData = s->data;
        } else {
            s->len = 0;
        }
        if (oldData != newData && oldData) {
            FreeOldBuf(oldData);
        }
    }
}

}

// sub_1405be4e0  name: ActiveEffectReplaceTagsFunc::operator()  // src: FO4_PDB (order: between 1405bd8f0 and 1405bebb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 649, here 959)
// Magic item description tag formatter (MAG, DUR, AREA, GLOBAL)
const char* ActiveEffectReplaceTagsFunc::sub_1405be4e0(const char* tag, void* fmt /* src: GUESS (low) */, const char* globalName) {
    SKD_FN(1405be4e0);
    TagContext* ctx = (TagContext*)this;
    (void)fmt;
    ClearString(ctx);

    if (ctx->activeEffect) {
        if (!_stricmp(tag, "MAG")) {
            ActiveEffect* ae = (ActiveEffect*)ctx->activeEffect;  // src: GUESS (medium) [retyped member ActiveEffect: GUESS (confidence: medium), read off the code]
            Struct_1405be4e0_eff* eff = (Struct_1405be4e0_eff*)ae->effect;  // src: GUESS (medium)
            Struct_1405be4e0_mgef* mgef = eff->mgef;  // src: GUESS (medium)
            if (((mgef->effectFlags >> 10) & 1) == 0) {
                float mag = ae->GetMagnitude();
                Struct_1405be4e0_eff2* eff2 = (Struct_1405be4e0_eff2*)(ctx->activeEffect)->unk48;
                Struct_1405be4e0_mgef2* mgef2 = eff2->baseEffect;
                int64_t avIdx = mgef2->avIndex;
                if ((int32_t)avIdx != -1) {
                    uint32_t mgefFlags = mgef2->mgefFlags;
                    Struct_1405be4e0_avInfo* avInfo = (Struct_1405be4e0_avInfo*)*(char**)(g_ActorValueList_ctor_pTable + avIdx * 8 + 8);
                    uint32_t avFlags = avInfo->avFlags;
                    uint8_t isDetrimental = (mgefFlags >> 2) & 1;
                    uint8_t avBit9 = (avFlags >> 9) & 1;
                    if (isDetrimental ? !avBit9 : avBit9) {
                        mag = -mag;
                    }
                    if (((avFlags >> 21) & 1) != 0) {
                        mag *= 100.0f;
                    }
                }
                if ((int32_t)avIdx == 0x18 && EffectItem_IsHostile((char*)eff2)) {
                    Struct_1405be4e0_eff3* eff3 = (Struct_1405be4e0_eff3*)(ctx->activeEffect)->unk48;
                    Struct_1405be4e0_mgef3* mgef3 = eff3->baseEffect;
                    if (((mgef3->effectFlags >> 1) & 1) == 0) {
                        mag = Actor_DifficultyLevelAdjustHealthModifier(g_pPlayer, mag, 0.0f);
                    }
                }
                FormatString_27190(ctx, "%s%d%s", ctx->prefix, (int64_t)mag, ctx->suffix);
            }
        } else if (!_stricmp(tag, "DUR")) {
            ActiveEffect* ae = (ActiveEffect*)ctx->activeEffect;
            Struct_1405be4e0_eff* eff = (Struct_1405be4e0_eff*)ae->effect;
            Struct_1405be4e0_mgef* mgef = eff->mgef;
            if (((mgef->effectFlags >> 9) & 1) == 0) {
                float dur = ae->duration;  // src: GUESS (medium)
                int32_t iDur = dur;
                int32_t roundUp = (dur - (float)iDur) >= 0.5f;  // rounds to nearest
                float total = iDur + roundUp;
                FormatString_27190(ctx, "%s%d%s", ctx->prefix, (int64_t)total, ctx->suffix);
            }
        } else if (!_stricmp(tag, "AREA")) {
            Struct_1405be4e0_eff* eff = (Struct_1405be4e0_eff*)(ctx->activeEffect)->unk48;
            Struct_1405be4e0_mgef* mgef = eff->mgef;
            if (((mgef->effectFlags >> 11) & 1) == 0) {
                uint32_t area = EffectItem_GetArea((char*)eff);
                FormatString_27190(ctx, "%s%d%s", ctx->prefix, area, ctx->suffix);
            }
        } else if (!_stricmp(tag, "GLOBAL")) {
            TESForm* glob = TESForm_GetFormByEditorID(globalName);
            if (glob && glob->formType == 9) {
                FormatString_27190(ctx, "%s%d%s", ctx->prefix, (int64_t)(((TESGlobal*)glob)->value), ctx->suffix);
            }
        } else {
            FormatString_27190(ctx, "%s%s%s", ctx->prefix, tag, ctx->suffix);
        }
    }

    return ctx->data ? ctx->data : str_Empty_19;
}
