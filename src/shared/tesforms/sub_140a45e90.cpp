// name: Papyrus_ObjectReference_HasNode  // src: EXE (Papyrus native registration "ObjectReference"."HasNode")
// sub_140a45e90: check whether a reference has a named node (3D); logs on missing 3D.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419ab3b0[];

extern "C" bool sub_140a45e90(BSScript__Internal__VirtualMachine* logSink /* src: GUESS (low) */, unsigned int severity /* src: GUESS (low) */, TESObjectREFR* self, void* nodeName /* src: GUESS (medium) */) {
    NiAVObject* obj3D = self->Get3D2();  // src: GUESS (medium) (3D node fetched from self)
    if (obj3D)
        return obj3D->GetObjectByName(nodeName) != nullptr;
    // No 3D loaded: report the missing node through the sink's log slot.
    logSink->PostErrorToLogger_2(str_CannotCheckIfTheReferenceHasANamedNode, severity, 2);
    return false;
}
