// name: GetIsPlayableRace_Condition  // src: EXE (script command table entry 1420839f0 "GetIsPlayableRace": its condition function)
// GetIsPlayableRace cached getter with debug log on TLS flag 0x600.
#include "types/TESNPC.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140333920_raceData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140333920_raceData {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x13D];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_140333920_raceData) == 0x160, "Struct_140333920_raceData layout");
}

// Opaque_140333920_ctx1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333920_ctx1;

// Opaque_140333920_ctx2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333920_ctx2;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb68;
extern "C" float DAT_1431dfb44;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141837440[];

extern "C" char sub_140333920(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140333920_ctx1* ctx1 /* src: GUESS (low) */, Opaque_140333920_ctx2* ctx2 /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    double value;  // src: GUESS (medium) cached result
    // Single-entry cache: reuse the last race's answer when the same race is queried again.
    if (g_GetIsPlayableRace_Condition_ptr == (void*)self) {
        value = g_GetIsPlayableRace_Condition_float;
        *result = value;
    } else {
        *result = 0.0;
        if (self) {
            char* raceData = (char*)self->data.objectReference;  // src: GUESS (low)
            if (((TESNPC*)raceData)->formType == 0x2b) {
                if (raceData) {
                    char* subObj = ((char*)((TESNPC*)raceData)->race);  // src: GUESS (low)
                    if (subObj) {
                        if ((*(unsigned char (**)(void*))(*(char**)subObj + 0xc8))(subObj))
                            *result = 1.0;
                    }
                }
            }
        }
        value = *result;
        g_GetIsPlayableRace_Condition_ptr = self;
        g_GetIsPlayableRace_Condition_float = value;
    }
    // Debug log is gated by a per-thread flag at TLS offset 0x600.
    if (*(unsigned char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsPlayableRaceF, value);
    }
    return 1;
}
