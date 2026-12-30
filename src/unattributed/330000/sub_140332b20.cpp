// name: GetNoBleedoutRecovery_Condition  // src: EXE (script command table entry 14208c370 "GetNoBleedoutRecovery": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140332b20_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140332b20_actor {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140332b20_actor) == 0x208, "Struct_140332b20_actor layout");
}

// Opaque_140332b20_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332b20_unused2;

// Opaque_140332b20_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332b20_unused3;
// Bleedout-recovery debug print: sets *bleedoutOut to 1.0/0.0 from actor flag and logs when TLS debug byte is set.
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" const double DAT_141b5be38;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838988[];

extern "C" char sub_140332b20(TESObjectREFR* self /* src: GUESS (medium) (actor pointer tested for type byte 0x3e) */,
                              Opaque_140332b20_unused2* unused2 /* src: GUESS (low) (never read) */,
                              Opaque_140332b20_unused3* unused3 /* src: GUESS (low) (never read) */,
                              double* bleedoutOut /* src: GUESS (high) (receives the 1.0/0.0 result) */) {
    Struct_140332b20_actor* actor = 0;  // src: GUESS (medium) (candidate actor, type byte 0x3e at +0x1a)
    *(unsigned long long*)bleedoutOut = 0;
    if (self && self->formType == 0x3e)
        actor = (Struct_140332b20_actor*)self;
    double bleedoutValue;  // src: GUESS (medium) (1.0 or 0.0 based on flag 0x20 at +0x204)
    if (actor && ((actor->boolFlags & 0x20) != 0))
        bleedoutValue = kDouble_1;
    else
        bleedoutValue = 0.0;
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index)
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block pointer array)
    *bleedoutOut = bleedoutValue;
    if (tlsSlots[tlsIndex]->systemOutput) {
        ConsoleLog* logTarget = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) (debug log object)
        void* actorName = TESObjectREFR_GetBaseFullName(actor);  // src: GUESS (low) (name returned for actor)
        ConsoleLog_PrintLine(logTarget, str_SNoBleedoutRecoveryIsF, actorName, bleedoutValue);
    }
    return 1;
}
