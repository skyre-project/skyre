// Scaleform__GFx__GFxInitImportActions: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__GFx__GFxInitImportActions.h
#include "types/Scaleform__GFx__GFxInitImportActions.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieDataDef.h"
#include <windows.h>

namespace {
// Struct_140d7f0d0_x40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7f0d0_x40 {
    unsigned char _pad_0[0x1D0];
    int importCount;  // 1D0  src: GUESS (low)
};
}
namespace {
// Struct_140d7f0d0_container: a record only this function uses, as far as it is known; src: SHAPE (used as GFxMovieDefImpl::BindTaskData by the code it comes from or goes to, field names from there)
struct Struct_140d7f0d0_container {
    unsigned char _pad_0[0x80];
    char* ImportSourceMovies_Data;                        // 80
    unsigned long long ImportSourceMovies_Size;           // 88
    unsigned char _pad_90[0x8];
    unsigned char ImportSourceLock[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7f0d0_container) == 0xA0, "Struct_140d7f0d0_container layout");
}
namespace {
}
extern "C" void GFxSprite_ExecuteImportedInitActions(void* ctx /* src: GUESS (low) */, void* entry /* src: GUESS (low) */);
namespace {
// Struct_140d7f1a0_manager: a record only this function uses, as far as it is known; src: SHAPE (used as GFxMovieDefImpl::BindTaskData by the code it comes from or goes to, field names from there)
struct Struct_140d7f1a0_manager {
    unsigned char _pad_0[0x80];
    char* ImportSourceMovies_Data;                        // 80
    unsigned long long ImportSourceMovies_Size;           // 88
    unsigned char _pad_90[0x8];
    unsigned char ImportSourceLock[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7f1a0_manager) == 0xA0, "Struct_140d7f1a0_manager layout");
}
namespace {
}

// sub_140d7f0d0  name: Scaleform::GFx::GFxInitImportActions::Execute  // src: FO4_PDB (Scaleform::GFx::GFxInitImportActions::Execute, Diaphora partial match (Local affinity, ratio 0.846), agrees with candidate rank 1)
// sub_140d7f0d0: locked array lookup at this+0x8 index, then conditional sub_140d5e0a0 call
void Scaleform__GFx__GFxInitImportActions::Execute(GFxSprite* m /* name src: FO4_PDB */) {
    SKD_FN(140d7f0d0);
    Scaleform__GFx__GFxInitImportActions* self /* src: GUESS (medium) */ = this;
    GFxMovieDefImpl* owner = (GFxMovieDefImpl*)((char* (*)(void*))m->vtbl->vf17)(m);  // src: GUESS (medium)
    unsigned long long index = self->importIndex;  // src: GUESS (medium)
    Struct_140d7f0d0_container* container = (Struct_140d7f0d0_container*)owner->pBindData;  // src: GUESS (medium)
    EnterCriticalSection((LPCRITICAL_SECTION)&container->ImportSourceLock);
    char* lock = (char*)&container->ImportSourceLock;  // src: GUESS (medium)
    if (index < container->ImportSourceMovies_Size) {
        GFxMovieDefImpl* entry = (GFxMovieDefImpl*)((char**)container->ImportSourceMovies_Data)[index];  // src: GUESS (medium)
        LeaveCriticalSection((LPCRITICAL_SECTION)lock);
        if (entry) {
            // entry flag gates the follow-up call
            if (((Struct_140d7f0d0_x40*)(*(char**)&entry->pBindData->pDataDef->pData))->importCount > 0)
                GFxSprite_ExecuteImportedInitActions(m, entry);
        }
    } else {
        LeaveCriticalSection((LPCRITICAL_SECTION)lock);
    }
}

// sub_140d7f1a0  name: Scaleform::GFx::GFxInitImportActions::ExecuteInContext  // src: FO4_PDB (Scaleform::GFx::GFxInitImportActions::ExecuteInContext, Diaphora partial match (Local affinity, ratio 0.836), agrees with candidate rank 1)
// sub_140d7f1a0: lock-guarded table lookup at this+0x80, then conditional sub_140d5e0a0 dispatch.
void Scaleform__GFx__GFxInitImportActions::ExecuteInContext(GFxSprite* m /* name src: FO4_PDB */, GFxMovieDefImpl* pbindDef /* name src: FO4_PDB */, bool recursiveCheck /* name src: FO4_PDB */) {
    SKD_FN(140d7f1a0);
    Scaleform__GFx__GFxInitImportActions* lookup /* src: GUESS (low) */ = this;
    Struct_140d7f1a0_manager* manager = (Struct_140d7f1a0_manager*)pbindDef->pBindData;  // src: GUESS (medium)
    unsigned long long index = lookup->importIndex;  // src: GUESS (medium)
    EnterCriticalSection((LPCRITICAL_SECTION)&manager->ImportSourceLock);
    LPCRITICAL_SECTION lock = (LPCRITICAL_SECTION)&manager->ImportSourceLock;  // src: GUESS (high)
    if (index < manager->ImportSourceMovies_Size) {
        // Entry is read under the lock; the lock is released before the entry is inspected.
        GFxMovieDefImpl* entry = (GFxMovieDefImpl*)*(char**)(manager->ImportSourceMovies_Data + 8 * index);  // src: GUESS (medium) [retyped entry -> GFxMovieDefImpl: GUESS (confidence: medium), read off the code]
        LeaveCriticalSection(lock);
        // Dispatch only for a live entry with a positive count at +0x1D0; optionally skip when owner already matches (vtbl slot 0x B8 / 8 = 23).
        if (entry && *(int*)(*(char**)(((char*)entry->pBindData->pDataDef) + 0x40) + 0x1D0) > 0 && (!recursiveCheck || entry != (GFxMovieDefImpl*)((long long (*)(void*))m->vtbl->vf17)(m))) {
            ((void (*)(void* a, void* b))GFxSprite_ExecuteImportedInitActions)(m, entry);
        }
    } else {
        LeaveCriticalSection(lock);
    }
}
