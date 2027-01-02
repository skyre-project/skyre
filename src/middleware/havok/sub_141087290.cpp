// name: hkPackedNiTriStripsShape::~hkPackedNiTriStripsShape  // src: EXE (RTTI: slot 0 of hkPackedNiTriStripsShape's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// hkPackedNiTriStripsShape scalar deleting dtor: release refs, vtable reset, optional free.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkpShapeContainer.h"
#include "types/hkPackedNiTriStripsShape.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141a84020[];
extern "C" char DAT_141a84098[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141087290(hkPackedNiTriStripsShape* self, unsigned flags) noexcept {
    (*(void **)self) = hkPackedNiTriStripsShape_vftable;
    (*(void **)&static_cast<hkpShapeContainer&>(*self)) = hkPackedNiTriStripsShape_vftable_20;
    volatile long* unk98 = (volatile long*)self->meshData;
    if (unk98) {
        self->meshData = 0;
        if (_InterlockedExchangeAdd(unk98 + 2, -1) == 1)
            (*(void (**)(volatile long*))(*(char**)unk98 + 8))(unk98);
    }
    volatile long* shapeData = (volatile long*)self->meshData;
    if (shapeData && _InterlockedExchangeAdd(shapeData + 2, -1) == 1)
        (*(void (**)(volatile long*))(*(char**)shapeData + 8))(shapeData);
    (*(void **)&static_cast<hkpShapeContainer&>(*self)) = hkpShapeContainer_vftable;
    (*(void **)self) = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0xc0);
    return (char*)self;
}
