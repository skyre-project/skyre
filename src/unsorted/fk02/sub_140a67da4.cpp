// name: [thunk]:SkyrimSpeechRecognition::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_140a67e80; RTTI: vtable slot 0 of the SkyrimSpeechRecognition base at +18)
// sub_140a67da4: adjustor thunk (-0x18) to scalar deleting destructor sub_140a67e80
#include "types/SkyrimSpeechRecognition.h"
struct SkyrimSpeechRecognition;
struct Opaque_140a67da4_a1;

extern "C" SkyrimSpeechRecognition* SkyrimSpeechRecognition_dtor(void* self, char a2);  // 140a67e80

extern "C" SkyrimSpeechRecognition* sub_140a67da4(Opaque_140a67da4_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return SkyrimSpeechRecognition_dtor((char*)subobject - 0x18, deleteFlags);
}
