// name: Papyrus_Actor_SetCriticalStage  // src: EXE (Papyrus native registration "Actor"."SetCriticalStage")
// sub_140a02280: if stage < 5 forward to sub_1406939e0; else format "Actor critical stage of %d is invalid" and dispatch via vtable slot +0x10.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void sub_1406939e0(void* a, void* b);

// body: MUDCRAB (skyrim_shared/actors/Actor_a02280.cpp)
extern "C" void sub_140a02280(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Actor* out /* src: GUESS (low) */, unsigned stage /* src: GUESS (medium) */) {
    // Stages 0-4 are valid; anything else is reported through the actor's vtable.
    if (stage < 5) {
        ((void (*)(Actor*, unsigned))sub_1406939e0)(out, stage);
    } else {
        char message[0x400];  // src: GUESS (high)
        crt_sprintf_s_18990(message, 0x400, "Actor critical stage of %d is invalid", stage);
        ((void (*)(void*, char*, unsigned, int))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, message, flags, 2);
    }
}
