// name: GFxMovieDefImpl::BindTaskData::GetMovieDefImplAddRef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.765; declared GFxMovieDefImpl * GFxMovieDefImpl::BindTaskData::GetMovieDefImplAddRef(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDefImpl.h"
#include <windows.h>

extern "C" bool GFxResource_AddRef_NotZero(void* p);  // 140d077e0

extern "C" GFxMovieDefImpl* sub_140d80a40(GFxMovieDefImpl__BindTaskData* self) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->ImportSourceLock;
    EnterCriticalSection(cs);
    char* unk20 = (char*)(void*)self->pDefImpl_Unsafe;
    char* result;
    if (unk20 && GFxResource_AddRef_NotZero(unk20))
        result = (char*)(void*)self->pDefImpl_Unsafe;
    else
        result = nullptr;
    LeaveCriticalSection(cs);
    return (GFxMovieDefImpl*)result;
}
