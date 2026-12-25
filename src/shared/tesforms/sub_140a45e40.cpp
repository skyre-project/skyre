// name: Papyrus_ObjectReference_GetLength  // src: EXE (Papyrus native registration "ObjectReference"."GetLength")
// sub_140a45e40: returns ((float*)vcall_3a0(a3,&buf0))[1] - ((float*)vcall_398(a3,&buf1))[1]
#include "types/Struct_1406a2710.h"
#include "types/Struct_140a45e40.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <windows.h>

// Opaque_140a45e40_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45e40_unused2;
extern "C" float sub_140a45e40(BSScript__Internal__VirtualMachine* unused1 /* src: GUESS (low) */, Opaque_140a45e40_unused2* unused2 /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (high) */) {
    char maxBuf[12];  // src: GUESS (medium)
    char minBuf[28];  // src: GUESS (medium)
    // vtbl slots 0x3A0 (GetBoundMax) and 0x398 (GetBoundMin); header types them as void*, so cast the call
    Struct_1406a2710* boundMax = (Struct_1406a2710*)self->GetBoundMax(maxBuf);  // src: GUESS (medium)
    Struct_140a45e40* boundMin = (Struct_140a45e40*)self->GetBoundMin((float*)minBuf);  // src: GUESS (medium)
    return boundMax->unk04 - boundMin->unk04;
}
