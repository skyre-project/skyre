// name: DamageActorValue_Execute  // src: EXE (script command table entry 142086290 "DamageActorValue": its execute function)
// sub_14034e910: script actor-value set/modify dispatcher (parse, RTTI cast to Actor, flag-based vcall).
#include "types/ActorValueOwner.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14034e910_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034e910_actor {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14034e910_actor) == 0xC0, "Struct_14034e910_actor layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" unsigned long long ActorValueList_GetActorValueEditorName(void* a);  // 1404430e0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" char DAT_14183ddb0[];
extern "C" void* DAT_14219dec8;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;

extern "C" char sub_14034e910(SCRIPT_PARAMETER* self /* src: GUESS (low) params buffer */, SCRIPT_FUNCTION__ScriptData* scriptInfo /* src: GUESS (low) data buffer */, TESObjectREFR* targetRef /* src: GUESS (medium) actor reference */, TESObjectREFR* sourceRef /* src: GUESS (low) passthrough */, Script* activeScript /* src: GUESS (low) script */, ScriptLocals* locals /* src: GUESS (low) script context */, double* a7 /* src: GUESS (low) unused */, int* parseOffset /* src: GUESS (medium) parse offset */) {
    struct {
        int idx;
        float val;
    } avParam;  // src: GUESS (medium) parsed actor value index and amount
    avParam.idx = 0;
    avParam.val = 0.0f;
    bool parsed = Script_ParseParameters((char*)self, (char*)scriptInfo, (unsigned*)parseOffset, targetRef, (long long)sourceRef, activeScript, (long long)locals, &avParam.idx, &avParam.val);  // src: GUESS (medium) parse result
    if (!parsed)
        return 0;
    Struct_14034e910_actor* actor = (Struct_14034e910_actor*)RTDynamicCast_a97da(targetRef, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium) RTTI-cast Actor
    if (!actor)
        return 1;
    unsigned flags = *(unsigned*)((char*)((void**)g_ActorValueList_ctor_pTable)[(long long)avParam.idx + 1] + 0x60);  // src: GUESS (medium) actor value flags
    if ((flags >> 14) & 1) {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (low) TLS slot index
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (low) thread block
        if (tlsBlock->systemOutput) {
            ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) console log target
            char* avName = (char*)ActorValueList_GetActorValueEditorName((char*)(unsigned long long)(unsigned)avParam.idx);  // src: GUESS (medium) actor value name
            logStream->PrintLine(str_ActorValueSCannotBeModifiedInScriptsOrThe, avName);
        }
        return 1;
    }
    if (avParam.idx == 0x18 && ((TESObjectREFR*)actor)->IsChild()) {
        (*(void (**)(void*, int, float))(*(char**)actor + 0x820))(actor, 0, -avParam.val);
        return 1;
    }
    {
        float dmg = avParam.val;  // src: GUESS (medium) damage amount
        flags = *(unsigned*)((char*)((void**)g_ActorValueList_ctor_pTable)[(long long)avParam.idx + 1] + 0x60);
        if (!((flags >> 9) & 1)) {
            __m128 t = _mm_and_ps(_mm_set_ss(dmg), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));
            dmg = -_mm_cvtss_f32(t);
        }
        char* avOwner = (char*)&actor->actorValueOwner;  // src: GUESS (medium) ActorValueOwner subobject
        // ActorValueOwner slot 6 ModActorValue(modifier=2 damage, av, value): av in r8, value in xmm3
        ((ActorValueOwner*)avOwner)->ModActorValue(2, avParam.idx, dmg);
    }
    return 1;
}
