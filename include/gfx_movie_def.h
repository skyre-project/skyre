// gfx_movie_def.h -- where a movie of Scaleform GFx keeps what was loaded with it. Names: src: SCALEFORM_SDK (GFxMovieDataDef,
// GFxMovieDefImpl), the offsets as the functions use them
#pragma once
#include <windows.h>
#include <stddef.h>
#include "gfx_hash.h"

namespace gfx {

constexpr int kLoadFinished = 2;   // LS_LoadFinished; before that, another thread fills the tables

struct LoadTaskData {              // GFxMovieDataDef::LoadTaskData
    char unk00[0xD4];              // 00
    int loadState;                 // D4
    char unkD8[0x60];              // D8
    CRITICAL_SECTION lock;         // 138
    HashTable* resources;          // 160  from ids to resources or to their place among the bound ones
    HashTable* exports;            // 168  from names to resources
    HashTable* inverseExports;     // 170  from the ids of resources to these names
};
static_assert(offsetof(LoadTaskData, loadState) == 0xD4 && offsetof(LoadTaskData, lock) == 0x138 && offsetof(LoadTaskData, exports) == 0x168,
              "GFxMovieDataDef::LoadTaskData layout");

struct MovieDataDef {        // GFxMovieDataDef
    char unk00[0x40];        // 00
    LoadTaskData* loadData;  // 40
};
struct BindTaskData {         // GFxMovieDefImpl::BindTaskData
    char unk00[0x18];         // 00
    MovieDataDef* dataDef;    // 18
    char unk20[0x10];         // 20
    char resourceBinding[8];  // 30
};
struct MovieDefImpl {         // GFxMovieDefImpl
    char unk00[0x38];         // 00
    BindTaskData* bindData;   // 38

    __forceinline LoadTaskData* LoadData() const { return bindData->dataDef->loadData; }
};
static_assert(offsetof(BindTaskData, resourceBinding) == 0x30 && offsetof(MovieDefImpl, bindData) == 0x38, "GFxMovieDefImpl layout");

// Takes the lock of the tables as long as the movie is still being loaded.
struct ResourceLock {  // GFxMovieDataDef::LoadTaskData::ResourceLocker
    CRITICAL_SECTION* section;

    __forceinline explicit ResourceLock(LoadTaskData* data) : section(data->loadState < kLoadFinished ? &data->lock : nullptr) {
        if (section)
            EnterCriticalSection(section);
    }
    __forceinline ~ResourceLock() {
        if (section)
            LeaveCriticalSection(section);
    }
};

}  // namespace gfx
