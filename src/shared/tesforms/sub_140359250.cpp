// name: AddFlames_Execute  // src: EXE (script command table entry 142081b00 "AddFlames": its execute function)
// AddFlames-style debug helper: samples a 0/1 flag, stores it as double, logs when TLS debug flag set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiNode.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct NiUpdateData;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e348[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140359250(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    if (!refr)
        return 1;
    if (!refr->Get3D2())
        return 1;
    NiAVObject* owner = refr->Get3D2();  // src: GUESS (low)
    NiNode* rootNode = 0;  // src: GUESS (low)
    if (owner)
        rootNode = owner->AsNode();
    unsigned char flag = TESObjectREFR::AddAddonNodes((BSFadeNode*)rootNode);  // src: GUESS (medium)
    *outValue = flag;
    if (fabs(flag) > 0.0001) {
        // splitlocal_fix: retail stack record rsp+0x40..0x48 {timeDelta +0x0, updateFlags +0x4} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v13[0x0 + 0x10];
        using slf_v13_t0 = float;
        slf_v13_t0& timeDelta = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x0 + 0x0);
        static_assert(sizeof(slf_v13_t0) <= 0x4, "splitlocal_fix: timeDelta overruns its retail slot");
        using slf_v13_t1 = int;
        slf_v13_t1& updateFlags = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x0 + 0x4);
        static_assert(sizeof(slf_v13_t1) <= 0x4, "splitlocal_fix: updateFlags overruns its retail slot");
        updateFlags = 1;
        timeDelta = 0.0f;
        NiAVObject_Update(rootNode, (NiUpdateData*)&timeDelta);  // NiAVObject::Update
    }
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (tlsBlock->systemOutput)  // TLS debug flag
        ConsoleLog_PrintLine(g_pConsoleLog, str_AddFlamesF, *outValue);
    return 1;
}
