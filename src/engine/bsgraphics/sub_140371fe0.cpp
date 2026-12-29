// name: PlaySyncAnim_Execute  // src: EXE (script command table entry 142092b30 "PlaySyncAnim": its execute function)
// Builds a TESActionData/BGSActionData pair from params, dispatches it via global manager, returns result.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BGSKeyword;
struct TESActionData;

struct ActionInput;
struct Obj;

extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void BGSSynchronizedAnimationManager_InspectAction(void* self, TESActionData* rec);  // 14054f980
extern "C" void TESActionData_Process(TESActionData* a);  // 14078db80
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" ActionInput* ActionInput_ctor(ActionInput* self, int a2, void* refA, BGSKeyword* a4, void* refB);  // 1401f3a20
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
extern "C" long long DAT_143230778;
extern "C" void* DAT_1431df410;

extern "C" char sub_140371fe0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (low) */, TESObjectREFR* refHandle /* src: GUESS (low) */, TESObjectREFR* extraArg /* src: GUESS (low) */, Script* scriptText /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7, int* offsetOut /* src: GUESS (low) */) {
    char result;  // src: GUESS (medium)
    char* nameStr[1];  // src: GUESS (medium)
    // ONE 0x60 request object (retail rsp0-0x268): base v13 (ctor sub_1401f3a20), v14 (+0x28; sub_14023fea0 inits
    // it to +0x54), v15 (+0x30), v16 (+0x58); sub_14078db80 / sub_14054f980 use it to +0x5c
    struct {
        long long base[5];
        char* s28[1];
        char s30[40];
        int f58;
        int pad;
    } req;
    static_assert(sizeof(req) == 0x60, "retail size");
    long long(&actionBase)[5] = req.base;  // src: GUESS (medium)
    char*(&actionName)[1] = req.s28;  // src: GUESS (medium)
    char(&actionLabel)[40] = req.s30;  // src: GUESS (medium)
    int& actionFlags = req.f58;  // src: GUESS (medium)
    char paramBuf[520];  // src: GUESS (medium)
    long long z = 0;  // src: GUESS (medium)

    if (!refHandle)
        return 0;
    if (!Script_ParseParameters((char*)self, (char*)scriptData, (unsigned*)offsetOut, refHandle, (long long)extraArg, scriptText, (long long)ctx, (char*)paramBuf, (char*)&z))
        return 0;

    ActionInput_ctor((ActionInput*)&req, 0, (void*)(z ? z : g_pPlayer), 0, refHandle);
    ActionOutput_ctor(actionName);
    actionFlags = 0;
    actionBase[0] = (long long)TESActionData_vftable;
    BSFixedString_ctor_b0f90(nameStr, paramBuf);
    BSFixedString_assign_b11e0(actionName, nameStr);
    BSFixedString_Release(nameStr);
    actionFlags = 2;
    BGSSynchronizedAnimationManager_InspectAction(BGSSynchronizedAnimationManager_pInstance, (TESActionData*)&req);
    result = ((char (*)(char*))TESActionData_Process)((char*)&req);
    actionBase[0] = (long long)BGSActionData_vftable;
    BSFixedString_Release(actionLabel);
    BSFixedString_Release(actionName);
    ActionInput_dtor_f3900((ActionInput*)&req);
    return result;
}
