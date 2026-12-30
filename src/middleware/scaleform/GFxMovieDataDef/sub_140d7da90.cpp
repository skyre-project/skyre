// name: GFxMovieDataDef::LoadTaskData::AddResource  // src: SCALEFORM_SDK (called from a matched function 0.894, 1 matched callees agree; declared void GFxMovieDataDef::LoadTaskData::AddResource(GFxResourceId,GFxResource *))
// sub_140d7da90: GFx state table insert/update. Takes the owner's critical section (a1+0x138) when
// the thread-mode counter at +0xD4 is < 2, then calls the keyed table op on the table at a1+0x160
// (key a2, hash = k ^ (k >> 8)) with an add-ref'd handle a3 held in a local; if the op did not
// consume the handle (result slot still 0) the extra reference is released. Leaves the lock.
#include "types/GFxResource.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include <windows.h>

namespace {
// Struct_140d7da90_locked: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7da90_locked {
    unsigned char _pad_0[0x138];
    unsigned char lock[0x8];  // 138  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d7da90_locked) == 0x140, "Struct_140d7da90_locked layout");
}

extern "C" void GFxResource_AddRef_077d0(void* handle /* src: GUESS (medium) */);  // 140d077d0
extern "C" void GFxObjectMap_Insert(void* table /* src: GUESS (medium) */, void* table2 /* src: GUESS (medium) */,
                                    void* args /* src: GUESS (medium) */, unsigned long long hash /* src: GUESS (medium) */);
extern "C" void GFxResource_Release_07fb0(void* handle /* src: GUESS (medium) */);  // 140d07fb0

extern "C" void sub_140d7da90(GFxMovieDataDef__LoadTaskData* self /* src: GUESS (medium) */,
                              unsigned int* key /* src: GUESS (medium) */,
                              GFxResource* handle /* src: GUESS (medium) */) {
    Struct_140d7da90_locked* locked = 0;  // src: GUESS (medium)
    struct Frame {
        int result;  // src: GUESS (low)
        void* held;  // src: GUESS (low)
        unsigned int* key;  // src: GUESS (low)
        int* resultPtr;  // src: GUESS (low)
    } frame;  // src: GUESS (low)
    // Lock only while the thread-mode counter is below 2.
    if (*(int32_t*)&self->LoadState < 2) {
        locked = (Struct_140d7da90_locked*)self;
        EnterCriticalSection((LPCRITICAL_SECTION)self->ResourceLock);
    }
    frame.result = 0;
    frame.held = handle;
    if (handle)
        GFxResource_AddRef_077d0(handle);
    frame.key = key;
    frame.resultPtr = &frame.result;
    GFxObjectMap_Insert(&self->Resources, &self->Resources, &frame.key,
                        (unsigned long long)*key ^ ((unsigned long long)*key >> 8));
    // Op did not consume the add-ref'd handle, so release it here.
    if (!frame.result && frame.held)
        GFxResource_Release_07fb0(frame.held);
    if (locked)
        LeaveCriticalSection((LPCRITICAL_SECTION)&locked->lock);
}
