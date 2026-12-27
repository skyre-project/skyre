// CameraShakeHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CameraShakeHandler.h
#include "types/CameraShakeHandler.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" unsigned long long ShakeCamera(float v, void* dst, float z);  // 1405584a0
extern "C" __declspec(dllimport) double atof(const char* s);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407ce3c0  name: CameraShakeHandler::executeHandler  // src: LE_MAP (?executeHandler@CameraShakeHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of CameraShakeHandler)
// sub_1407ce3c0: if sub_140eb1380(a3) succeeds, atof(*a3) into a2+0x54 via sub_1405584a0 when > 0; returns 1
char CameraShakeHandler::executeHandler(char* owner /* src: GUESS (low) */, char* const* text /* src: GUESS (medium) */) {
    SKD_FN(1407ce3c0);
    // text is validated by sub_140eb1380 before its string is parsed
    if ((unsigned int)BSFixedString_length((void*)text)) {
        float strength = atof(*text);  // src: GUESS (medium)
        if (strength > 0.0f)
            ShakeCamera(strength, owner + 0x54, 0.0f);
    }
    return 1;
}

// sub_1407d3bb0  name: CameraShakeHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, optionally free (size 0x10), return this.
CameraShakeHandler* CameraShakeHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3bb0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
