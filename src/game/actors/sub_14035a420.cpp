// name: UnlockWord_Execute  // src: EXE (script command table entry 14208a020 "UnlockWord": its execute function)
// Checks a lookup via sub_140344ca0; if it yields an object, notifies "The Word '%s' is now unlocked." when the TLS flag at +0x600 is set.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_14035a420_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035a420_unk20 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14035a420_unk20) == 0x30, "Struct_14035a420_unk20 layout");
}

namespace {
// Struct_14035a420_foundObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035a420_foundObj {
    unsigned char _pad_0[0x20];
    Struct_14035a420_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_14035a420_foundObj) == 0x28, "Struct_14035a420_foundObj layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;
extern "C" char str_14183e408[];

extern "C" char sub_14035a420(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unused7 /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    Struct_14035a420_foundObj* foundObj = 0;  // src: GUESS (medium) (out-param of sub_140344ca0)
    if (!Script_ParseParameters(self, (char*)data, offset, targetRef, sourceRef, script, ctx, &foundObj) || !foundObj)
        return 0;
    g_pPlayer->UnlockWord(foundObj);  // retail 0x14035a45e: rdx = v11 (found obj)
    if (((char*)((char**)__readgsqword(0x58))[g_tls_index])[0x600]) {
        ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
        const char* wordName = (*(const char* (**)(char*))(foundObj->unk20)->unk28)((char*)&foundObj->unk20);  // src: GUESS (medium)
        logger->PrintLine(str_TheWordSIsNowUnlocked, (void*)wordName);
    }
    return 1;
}
