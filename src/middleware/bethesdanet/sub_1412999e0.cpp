// name: std::shared_ptr::shared_ptr  // src: GUESS (confidence: high) (allocates the 0x18-byte counter block with both counts 1 and the object behind them)
// Makes a shared pointer the first owner of an object. If there is no memory for the counters, the object is deleted.
#include "game_memory.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"

extern "C" void* BSPlatform_ContentVersion_delete(void* object, bool freeMemory);  // 14129a4c0: the object's deleting destructor
extern "C" const void* const DAT_141ad4978[];  // vtable of the counter block for this type

extern "C" void sub_1412999e0(msvc::SharedPointer* self, void* object) {
    try {
        msvc::RefCount* count = (msvc::RefCount*)game::Allocate(sizeof(msvc::RefCount));
        if (count) {
            count->uses = 1;
            count->weaks = 1;
            count->vtbl = std_Ref_count_BSPlatform_BSReleaseNote_vftable;
            count->object = object;
        }
        self->object = object;
        self->count = count;
    } catch (...) {
        if (object)
            BSPlatform_ContentVersion_delete(object, true);
        throw;
    }
}
