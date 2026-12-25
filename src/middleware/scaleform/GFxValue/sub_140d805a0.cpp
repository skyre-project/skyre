// name: GFxMovieDefImpl::BindTaskData::GetImportSourceMovie  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.612; declared GFxMovieDefImpl * GFxMovieDefImpl::BindTaskData::GetImportSourceMovie(unsigned int))
// sub_140d805a0: lock-guarded array lookup at this+0x80 (bounded by count at this+0x88), returns entry or 0.
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDefImpl.h"
#include <windows.h>

extern "C" GFxMovieDefImpl* sub_140d805a0(GFxMovieDefImpl__BindTaskData* self, unsigned int importIndex) {
    void* r;
    EnterCriticalSection((LPCRITICAL_SECTION)&self->ImportSourceLock);
    unsigned long long i = importIndex;
    if (i < (unsigned long long)self->ImportSourceMovies_Size)
        r = ((void**)self->ImportSourceMovies_Data)[i];
    else
        r = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->ImportSourceLock);
    return (GFxMovieDefImpl*)r;
}
