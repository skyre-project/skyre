// name: [thunk]:SkyrimSpeechRecognition::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_140a67e80; RTTI: vtable slot 0 of the SkyrimSpeechRecognition base at +10)
// sub_140a67d98: adjustor thunk (-0x10) forwarding to sub_140a67e80
#include "types/SkyrimSpeechRecognition.h"
extern "C" SkyrimSpeechRecognition* SkyrimSpeechRecognition_dtor(void** self, char a2);  // 140a67e80

extern "C" SkyrimSpeechRecognition* sub_140a67d98(void** subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return SkyrimSpeechRecognition_dtor(subobject - 2, deleteFlags);
}
