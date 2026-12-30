// name: GFxLoadQueueEntryMT_LoadMovie::GFxLoadQueueEntryMT_LoadMovie  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.630, 1 matched callees agree; declared GFxLoadQueueEntryMT_LoadMovie::GFxLoadQueueEntryMT_LoadMovie(GFxLoadQueueEntry *,GFxMovieRoot *))
// sub_140d3ddb0: constructs GFx object (vtbl_141a2ad40), resolves flags, creates 0x50-byte sub-object, and registers it
#include "types/GFxMovieRoot.h"
#include "types/GFxLoadQueueEntry.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d3db60.h"
#include "types/GFxLoadQueueEntryMT_LoadMovie.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d3ddb0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3ddb0_vftable {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d3ddb0_vftable) == 0xC0, "Struct_140d3ddb0_vftable layout");
}

namespace {
// Struct_140d3ddb0_vftable_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3ddb0_vftable_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d3ddb0_vftable_2) == 0x10, "Struct_140d3ddb0_vftable_2 layout");
}

namespace {
struct RefObj {
    void** vftable;
    uint32_t refCount;
};

struct KeyValPair {
    uint32_t key;
    uint32_t pad;
    RefObj* val;
};

__forceinline RefObj* FindByKey(KeyValPair* data, uint64_t count, uint32_t key) {
    uint32_t i = 0;
    if (!count)
        return nullptr;
    uint64_t idx = 0;
    while (data[idx].key != key) {
        ++i;
        idx = i;
        if (idx >= count)
            return nullptr;
    }
    return data[idx].val;
}
}  // namespace

extern "C" char vtbl_141a2ad40[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" RefObj* GFxCharacterHandle_ResolveCharacter(void* self, void* poot);  // 140d37030
extern "C" void* GFxMoviePreloadTask_ctor(void* moviePreloadTask, void* src, void* url, bool stripped, bool quietOpen);  // 140d3e620

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxLoadQueueEntryMT_LoadMovie* sub_140d3ddb0(GFxLoadQueueEntryMT_LoadMovie* loadEntry /* src: GUESS (medium) */, Struct_140d3db60* queueRecord /* src: GUESS (medium) */, GFxMovieRoot* poot /* src: GUESS (medium) */) {
    *(void**)&loadEntry->pQueueEntry = queueRecord;
    loadEntry->pNext = nullptr;
    *(void**)loadEntry = vtbl_141a2ad40;
    loadEntry->pPrev = nullptr;
    *(void**)&loadEntry->pMovieRoot = poot;
    loadEntry->pPreloadTask = 0;
    loadEntry->pNewChar = nullptr;
    loadEntry->pOldChar = 0;
    loadEntry->NewCharId = 0x10001;

    GFxLoadQueueEntry* queueEntry = loadEntry->pQueueEntry;
    bool flag = false;
    loadEntry->CharSwitched = 0;
    loadEntry->BytesLoaded = 0;
    loadEntry->FirstFrameLoaded = 0;

    void* character = (void*)queueEntry->pCharacter;
    if (character) {
        RefObj* obj = GFxCharacterHandle_ResolveCharacter(character, poot);
        if (obj) {
            ++obj->refCount;
            void* sub = (*(void* (**)(RefObj*))((Struct_140d3ddb0_vftable*)obj->vftable)->unkB8)(obj);
            uint32_t bits = (*(uint32_t (**)(void*))(*(char**)sub + 0x58))(sub);
            flag = ((bits >> 4) & 1) != 0;
            GRefCountNTSImpl_Release(obj);
        }
    } else {
        uint32_t key = queueEntry->Level;
        if (key != 0xFFFFFFFF) {
            uint64_t count = poot->MovieLevels_Size;
            RefObj* found = FindByKey((KeyValPair*)poot->MovieLevels, count, key);
            RefObj* target = nullptr;
            if (found) {
                target = FindByKey((KeyValPair*)poot->MovieLevels, count, key);
                goto query_target;
            }
            if (count) {
                KeyValPair* data = (KeyValPair*)poot->MovieLevels;
                uint32_t i = 0;
                uint64_t idx = 0;
                while (data[idx].key != 0) {
                    ++i;
                    idx = i;
                    if (idx >= count)
                        goto after_flag;
                }
                if (data[idx].val != nullptr) {
                    uint32_t j = 0;
                    uint64_t jdx = 0;
                    while (data[jdx].key != 0) {
                        ++j;
                        jdx = j;
                        if (jdx >= count) {
                            target = nullptr;
                            goto query_target;
                        }
                    }
                    target = data[jdx].val;
                query_target:
                    void* sub = (*(void* (**)(RefObj*))((Struct_140d3ddb0_vftable*)target->vftable)->unkB8)(target);
                    uint32_t bits = (*(uint32_t (**)(void*))(*(char**)sub + 0x58))(sub);
                    flag = ((bits >> 4) & 1) != 0;
                }
            }
        }
    }

after_flag:
    void* mem = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x50, 0);
    void* created = nullptr;
    if (mem) {
        created = GFxMoviePreloadTask_ctor(
            mem,
            loadEntry->pMovieRoot,
            &loadEntry->pQueueEntry->URL,
            flag,
            *(bool*)&queueRecord->isQuietOpen);
    }

    RefObj* old = (RefObj*)loadEntry->pPreloadTask;
    if (old)
        RefCountImpl_Release(old);
    *(void**)&loadEntry->pPreloadTask = created;

    char* mgr = (char*)&loadEntry->pMovieRoot->unk10;
    RefObj* state = (*(RefObj * (**)(void*, uint32_t))(*(char**)mgr + 0x18))(mgr, 0x17);
    (*(void (**)(RefObj*, void*))((Struct_140d3ddb0_vftable_2*)state->vftable)->unk08)(state, loadEntry->pPreloadTask);
    RefCountImpl_Release(state);
    return loadEntry;
}
