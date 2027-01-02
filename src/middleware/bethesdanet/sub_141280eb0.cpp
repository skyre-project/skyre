// name: std::shared_ptr::shared_ptr  // src: GUESS (confidence: high) (takes over a pointer and makes the counter block for it, on the game's heap)
// Makes a shared pointer that owns `object`.
#include "game_memory.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"
extern "C" char vtbl_141ad1af8[];

extern "C" void* BSPlatform_ContentVersion_delete(void* object, bool freeMemory);  // 14129a4c0: the object's deleting destructor

extern "C" void sub_141280eb0(msvc::SharedPointer* self, void* object) {
    try {
        msvc::RefCount* count = (msvc::RefCount*)game::Allocate(sizeof(msvc::RefCount));
        if (count) {
            count->uses = 1;
            count->weaks = 1;
            count->vtbl = vtbl_141ad1af8;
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
