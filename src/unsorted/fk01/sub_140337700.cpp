// name: GetOffersServicesNow_Condition  // src: EXE (script command table entry 142083a40 "GetOffersServicesNow": its condition function)
// sub_140337700: GetOffersServices condition function
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include <math.h>
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_140337700_param1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337700_param1;

// Opaque_140337700_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337700_param2;

extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Actor_CalculateOffersServices(void* a);  // 140691930

extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

extern "C" bool sub_140337700(TESObjectREFR* self, Opaque_140337700_param1* param1, Opaque_140337700_param2* param2, double* result) {
    char* actor = 0;
    *result = 0.0;
    if (self) {
        if ((unsigned char)self->formType == 0x3e) {
            actor = (char*)self;
        }
        if (actor && Actor_CalculateOffersServices(actor)) {
            *result = 1.0;
        }
    }
    if (tls_systemOutput) {
        ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;
        if (fabs(*result) > 0.0001) {
            void* name = TESObjectREFR_GetBaseFullName(actor);
            console->PrintLine("%s  is offering services", name);
        } else {
            void* name = TESObjectREFR_GetBaseFullName(actor);
            console->PrintLine("%s is not offering services", name);
        }
    }
    return true;
}
