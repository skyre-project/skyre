// name: AddTextureToWaitingList  // src: GUESS (confidence: low) (appends a pointer to the array at +798 under the lock at +7B0)
// Puts an object into the renderer's list at +798; other threads do the same, so the list has a lock.
#include "gfx_array.h"

namespace {
struct CriticalSection {
    char unk00[0x28];  // 00
};
struct Renderer {
    char unk000[0x798];                 // 000
    gfx::ArrayData waiting;             // 798
    CriticalSection lock;               // 7B0
};
static_assert(offsetof(Renderer, waiting) == 0x798 && offsetof(Renderer, lock) == 0x7B0, "layout");
}  // namespace

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);
extern "C" void GArrayDataBase_Reserve_8_8f4b0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 14118f4b0: Reserve

extern "C" void sub_141187fa0(Renderer* self, void* object) {
    if (!object)
        return;
    EnterCriticalSection(&self->lock);
    gfx::AppendItem(&self->waiting, object, GArrayDataBase_Reserve_8_8f4b0);
    LeaveCriticalSection(&self->lock);
}
