// name: PlayMagicShaderVisuals_Execute  // src: EXE (script command table entry 142084580 "PlayMagicShaderVisuals": its execute function)
// sub_14035da90: calls sub_140344ca0, then a vtable check and a TLS-flag-bracketed call to sub_1402f7420.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TES;
struct PlayerCharacter;

// Opaque_14035da90_tlsBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14035da90_tlsBlock;

namespace {
// Struct_14035da90_thread: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035da90_thread {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_14035da90_thread) == 0x770, "Struct_14035da90_thread layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
struct TESObjectCELL;
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" PlayerCharacter* DAT_143230778;
extern "C" long long DAT_1432303b8;
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_1417e2820;

namespace {
struct Frame {
    long long a;
    long long st;
    ~Frame() {}
};
}

extern "C" bool sub_14035da90(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    float duration = kFloat_Neg1;  // default effect duration  // src: GUESS (medium)
    Frame frame = {0, -2};  // src: GUESS (low)
    bool parsed = Script_ParseParameters((char*)self, (char*)data, off, ref, (long long)secondRef, scriptObj, (long long)ctx, &frame, &duration);  // src: GUESS (low)
    if (parsed) {
        TESObjectREFR* target = ref;  // fall back to the global default target  // src: GUESS (medium)
        if (!target)
            target = (TESObjectREFR*)g_pPlayer;
        if (TES_IsCellLoaded((TES*)g_tes, target->parentCell, 0)) {
            if (target->Get3D2()) {
                Opaque_14035da90_tlsBlock* tlsBlock = (Opaque_14035da90_tlsBlock*)__readgsqword(0x58);  // src: GUESS (low)
                Struct_14035da90_thread* thread = (Struct_14035da90_thread*)((char**)tlsBlock)[g_tls_index];  // src: GUESS (low)
                unsigned savedFlag = thread->memContext;  // save and restore around the call (src: GUESS (low))
                thread->memContext = 0x5F;
                target->ApplyEffectShader((TESEffectShader*)frame.a, duration, nullptr, false, nullptr, nullptr, false);  // src: GUESS (low)
                thread->memContext = savedFlag;
            }
        }
        return true;
    }
    return parsed;  // src: GUESS (low)
}
