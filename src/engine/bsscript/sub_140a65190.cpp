// name: Papyrus_Weather_GetSkyMode  // src: EXE (Papyrus native registration "Weather"."GetSkyMode")
#include "types/Sky.h"
#include "types/BSScript__Internal__VirtualMachine.h"
struct Sky;

// Opaque_140a65190_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a65190_key;
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00

// Calls sub_1401c7d00(ctx,key) and returns the dword at result+0x1BC.
extern "C" unsigned int sub_140a65190(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a65190_key* key /* src: GUESS (low) */) {
    Sky* sky = (Sky*)((void* (*)(void*, void*))Sky_GetInstance)(self, key);  // src: GUESS (medium) Sky::GetInstance result
    return sky->mode;
}
