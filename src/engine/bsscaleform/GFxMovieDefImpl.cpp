// GFxMovieDefImpl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxMovieDefImpl.h
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDefImpl.h"
#include <windows.h>
#include "skd_ints.h"
namespace {
// Struct_140d7f050_owner: a record only this function uses, as far as it is known; src: SHAPE (used as GFxMovieDefImpl::BindTaskData by the code it comes from or goes to, field names from there)
struct Struct_140d7f050_owner {
    unsigned char _pad_0[0x98];
    unsigned char ImportSourceLock[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7f050_owner) == 0xA0, "Struct_140d7f050_owner layout");
}
// Opaque_140d7f050_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7f050_target;

// sub_140d7f050  name: GFxMovieDefImpl::DoesDirectlyImport  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.634; declared bool GFxMovieDefImpl::DoesDirectlyImport(GFxMovieDefImpl const *))
// Lock obj->cs (+0x98), linear-search pointer array (+0x80, count +0x88) for a2, unlock; return found.
bool GFxMovieDefImpl::DoesDirectlyImport(void* target__p) {
    SKD_FN(140d7f050);
    Opaque_140d7f050_target* target /* src: GUESS (medium) */ = (Opaque_140d7f050_target*)target__p;
    Struct_140d7f050_owner* owner = (Struct_140d7f050_owner*)this->pBindData;  // src: GUESS (medium) owner object whose cs/array we lock
    EnterCriticalSection((LPCRITICAL_SECTION)&owner->ImportSourceLock);
    GFxMovieDefImpl__BindTaskData* obj = this->pBindData;  // src: GUESS (low) reloaded owner, used for the array
    unsigned long long count = (unsigned long long)obj->ImportSourceMovies_Size;  // src: GUESS (medium) element count
    bool found = false;  // src: GUESS (high)
    if (count) {
        void** entry = (void**)obj->ImportSourceMovies_Data;  // src: GUESS (medium) pointer array base
        u64 index = 0;  // src: GUESS (high) loop counter
        do {
            if (*entry == target) {
                found = true;
                goto leave;
            }
            ++index;
            ++entry;
        } while (index < count);
    }
leave:
    LeaveCriticalSection((LPCRITICAL_SECTION)&owner->ImportSourceLock);
    return found;  // src: GUESS (low)
}
