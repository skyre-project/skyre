// name: Papyrus_EffectShader_Play  // src: EXE (Papyrus native registration "EffectShader"."Play")
// sub_140a33fa0: play an effect shader on a reference (null / not-in-cell / no-3D error paths)
#include "module_tls.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectCELL.h"
#include "types/TESEffectShader.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESObjectCELL;
struct TES;

struct VObj;

extern "C" TES* DAT_1432303b8;
extern "C" char DAT_14369a278[];
extern "C" char DAT_1419a3968[];
extern "C" char DAT_1419a39b0[];
extern "C" char DAT_1419a39f8[];

extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void SkyrimScript_LogFormError(const TESForm* item /* src: GUESS (low) */, const void* message /* src: GUESS (low) */, BSScript__IVirtualMachine* obj /* src: GUESS (low) */, int errorArg /* src: GUESS (low) */, unsigned int errorSeverity /* src: GUESS (low) */);  // 1409cf6e0

namespace {
struct TagScope {
    char* p;  // src: GUESS (medium) thread-local base holding the tag slot
    unsigned old;  // src: GUESS (medium) previous tag value, restored on exit
    TagScope(char* base /* src: GUESS (medium) */) : p(base) {
        old = ((ModuleTls*)p)->memContext;
        ((ModuleTls*)p)->memContext = 0x5f;
    }
    ~TagScope() { ((ModuleTls*)p)->memContext = old; }
};
}

// Error paths report through the VM object's vtable slot 2.
extern "C" void sub_140a33fa0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned unk2 /* src: GUESS (low) */, TESEffectShader* target /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, float duration /* src: GUESS (medium) */) {
    if (ref) {
        if (TES_IsCellLoaded(g_tes, ref->parentCell, 0)) {
            if (ref->Get3D2()) {
                ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)*(unsigned*)g_tls_index * 8);  // src: GUESS (low)
                TagScope ts((char*)base);  // src: GUESS (medium) RAII guard around the call
                ref->ApplyEffectShader(target, duration, 0, false, nullptr, 0, false);
            } else {
                SkyrimScript_LogFormError(ref, str_DoesNotHave3dAndCannotHaveAnEffectShader, self, unk2, 2);
            }
        } else {
            SkyrimScript_LogFormError(ref, str_IsNotInALoadedCellAndCannotHaveAnEffect, self, unk2, 2);
        }
    } else {
        self->PostErrorToLogger_2(str_CannotPlayAnEffectShaderOnANoneObject, unk2, 2);
    }
}
