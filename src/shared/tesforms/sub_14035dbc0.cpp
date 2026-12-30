// name: PlayMagicEffectVisuals_Execute  // src: EXE (script command table entry 1420845d0 "PlayMagicEffectVisuals": its execute function)
// sub_14035dbc0: script command handler that applies shader/art effects from an effect setting onto a reference
#include "types/TESObjectCELL.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESEffectShader.h"
#include "types/BGSArtObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TES;
struct TESObjectCELL;
struct PlayerCharacter;

namespace {
// Struct_14035dbc0_effectObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035dbc0_effectObj {
    unsigned char _pad_0[0x98];
    void* effectShader;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x50];
    void* artObject;  // F0  src: GUESS (medium)
    unsigned char _pad_F8[0x28];
    void* effectData;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_14035dbc0_effectObj) == 0x128, "Struct_14035dbc0_effectObj layout");
}

namespace {
// Struct_14035dbc0_effectData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14035dbc0_effectData {
    unsigned char _pad_0[0x20];
    void* artObject;                        // 20  src: GUESS (medium)
    void* effectShader;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14035dbc0_effectData) == 0x30, "Struct_14035dbc0_effectData layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" long long DAT_1432303b8;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" bool sub_14035dbc0(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (medium) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedOut /* src: GUESS (low) */, unsigned* offset /* src: GUESS (high) */) {
    Struct_14035dbc0_effectObj* effectObj = nullptr;  // src: GUESS (medium) receives the effect setting from the parser
    float duration = -1.0f;  // src: GUESS (medium) default -1 means no explicit duration

    if (!Script_ParseParameters((char*)self, (char*)scriptData, offset, targetRef, (long long)extra4, script, (long long)ctx, &effectObj, &duration)) {
        return false;
    }

    TESObjectREFR* ref = targetRef;  // src: GUESS (medium) falls back to the default reference when null
    if (!ref) {
        ref = (TESObjectREFR*)g_pPlayer;
    }

    if (TES_IsCellLoaded((TES*)g_tes, ref->parentCell, 0)) {
        void* (*checkFn)(void*) = *(void* (**)(void*))(*(char**)ref + 0x380);  // src: GUESS (low) vtable slot 0x380 check
        if (checkFn(ref)) {
            TagScope scope(0x5F);  // tags allocations made while applying the visuals

            Struct_14035dbc0_effectObj* effect = effectObj;  // src: GUESS (medium) effect setting being applied
            Struct_14035dbc0_effectData* effectData = (Struct_14035dbc0_effectData*)effect->effectData;  // src: GUESS (medium) optional override data on the setting
            BGSArtObject* target1 = (BGSArtObject*)(effectData ? effectData->artObject : effect->artObject);
            TESEffectShader* target2 = (TESEffectShader*)(effectData ? effectData->effectShader : effect->effectShader);

            if (target1) {
                ref->ApplyArtObject(target1, duration, nullptr, false, false, nullptr, false);
            }
            if (target2) {
                ref->ApplyEffectShader(target2, duration, nullptr, false, (Opaque_1402f7420_unusedArg*)(uintptr_t)false, nullptr, false);
            }
        }
    }

    return true;
}
