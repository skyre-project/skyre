// name: ObstacleTaskData::ReleaseReferences  // src: GUESS (confidence: low) (releases two refcounted members of ObstacleTaskData; no vtable store or named callers)
// sub_1404d6770: Drops references on the two refcounted members (+0x10 and +0), freeing each object on its last release.
#include "polymorphic_object.h"
#include "types/BSTaskletGroupTask.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/ObstacleTaskData.h"
// Releases two refcounted members of self (+0x10 then +0): vtable[0](obj,1) / vtable[1](obj) on last ref.
#include <windows.h>

extern "C" void sub_1404d6770(ObstacleTaskData* self /* src: GUESS (medium) */) {
    try {
        // +0x10 is unk10 (uint64_t in the header), so it is read as a raw pointer here
        BSTaskletGroupTask* ref10 = (BSTaskletGroupTask*)*(void**)&self->groupData;  // src: GUESS (low)
        if (ref10) {
            if (_InterlockedExchangeAdd((volatile long*)&ref10->unk08, -1) == 1)
                ((PolymorphicObject*)ref10)->DeletingDtor(1);
        }
        NiRefObject* ref0 = (NiRefObject*)*(void**)self;  // src: GUESS (low)
        if (ref0) {
            if (_InterlockedExchangeAdd((volatile long*)&ref0->_refCount, -1) == 1)
                ref0->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
