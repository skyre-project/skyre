// name: [thunk]:SkyrimSpeechRecognition::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_140a67e80; RTTI: vtable slot 0 of the SkyrimSpeechRecognition base at +10)
// sub_140a67d98: adjustor thunk (-0x10) forwarding to sub_140a67e80
#include "types/SkyrimSpeechRecognition.h"
extern "C" SkyrimSpeechRecognition* SkyrimSpeechRecognition_dtor(void** a1, char a2);  // 140a67e80

extern "C" SkyrimSpeechRecognition* sub_140a67d98(void** a1, char a2) {
    return SkyrimSpeechRecognition_dtor(a1 - 2, a2);
}
