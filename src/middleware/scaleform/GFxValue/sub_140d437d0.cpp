// name: GFxMovieRoot::AddVarLoadQueueEntry  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.600, 8 matched callees agree; declared void GFxMovieRoot::AddVarLoadQueueEntry(char const *,char const *,GFxLoadQueueEntry::LoadMethod))
// Resolves `target` in level0's environment: a found character with a valid level index (+0x308 of its sprite
// data) or, when not found, a "_levelN" parse (sub_140d4c9c0) gives a level entry (type 6); a found character
// otherwise gives a target entry (type 4) holding its character handle. With state 0x17 present the entry is
// processed at once (sub_140d42390), else it is appended to the load queue (+0x2bc8, counter +0x2bd0).
#include "types/GString__DataDesc.h"
#include "types/GASGlobalContext.h"
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxASCharacter.h"
#include "types/GFxLoadQueueEntry.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d437d0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d437d0_data {
    unsigned char _pad_0[0x308];
    unsigned int level;  // 308  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d437d0_data) == 0x30C, "Struct_140d437d0_data layout");
}

namespace {
// Struct_140d437d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d437d0_node {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d437d0_node) == 0x20, "Struct_140d437d0_node layout");
}

extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0: GFxString ctor
extern "C" char* GASObjectInterface_ToSprite_14810(void* self);  // 140d14810
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0: GASStringNode release
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250: GRefCount release
extern "C" char* GASStringManager_CreateStringNode_09c80(char* a, char* b);  // 140d09c80: GASStringManager::CreateString
extern "C" long long GFxMovieRoot_AddLoadQueueEntryMT(GFxMovieRoot* pmovieRoot, GFxLoadQueueEntry* pqueueEntry);  // 140d42390
extern "C" unsigned int GFxMovieRoot_ParseLevelName(char* textCursor, const char** endOut, char isCaseSensitive);  // 140d4c9c0
extern "C" void* GASEnvironment_FindTarget(void* ctx, long long* out, int flags);  // 140d24cb0
extern "C" void GFxCharacterHandle_dtor(void* p);  // 140d30920
extern "C" char* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90: create character handle
extern "C" void GString_assign_fd1f0(void* dst, void* src);  // 140cfd1f0: GFxString assign
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860: GFxString(const char*)
extern "C" unsigned int GFxCharacter_GetVersion(void* self);  // 140d35710: SWF version
extern "C" char* DAT_143275ae0;  // GMemory global heap
extern "C" char DAT_141b58020[];  // ""

namespace {
inline void ReleaseString(void* data)  // GFxString dtor: lock dec of the data desc, free through the global heap
{
    char* d = (char*)((unsigned long long)data & ~3ull);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)d)->RefCount, -1) == 1)
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, d);
}
inline void InitEntry(char* e, int type) {
    GString_ctor_fc9d0((char*)&((GFxLoadQueueEntry*)e)->URL);
    ((GFxLoadQueueEntry*)e)->pCharacter = nullptr;
    ((GFxLoadQueueEntry*)e)->MovieClipLoaderHolder = 0;
    ((GFxLoadQueueEntry*)e)->LoadVarsHolder = 0;
    ((GFxLoadQueueEntry*)e)->XMLHolder = 0;
    ((GFxLoadQueueEntry*)e)->XMLHolder_Loader = nullptr;
    ((GFxLoadQueueEntry*)e)->CSSHolder = 0;
    ((GFxLoadQueueEntry*)e)->CSSHolder_Loader = nullptr;
    *(int*)&((GFxLoadQueueEntry*)e)->Type = type;
}
inline void SetHandle(char* e, int* handle) {
    int* old = *(int**)&((GFxLoadQueueEntry*)e)->pCharacter;
    if (old) {
        --*old;
        if (*old <= 0) {
            GFxCharacterHandle_dtor(old);
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, old);
        }
    }
    *(int**)&((GFxLoadQueueEntry*)e)->pCharacter = handle;
}
}

extern "C" void sub_140d437d0(GFxMovieRoot* root, char* target, const char* url, int method) {
    Struct_140d437d0_node* node = (Struct_140d437d0_node*)GASStringManager_CreateStringNode_09c80((char*)((GASGlobalContext*)((void*)root->pGlobalContext))->StringManager, target);
    ++node->refCount;
    GFxSprite* level0 = (GFxSprite*)((void*)root->pLevel0Movie);
    GFxASCharacter* ch;
    if (level0 && node->length != 0) {
        void* env = ((void* (*)(GFxSprite*))level0->vtbl->vf1C)(level0);
        ch = (GFxASCharacter*)GASEnvironment_FindTarget(env, (long long*)&node, 0);
    } else {
        ch = nullptr;
    }
    if (--node->refCount == 0) GASStringNode_ReleaseNode(node);

    GFxLoadQueueEntry* entry;
    unsigned level;
    bool levelEntry = false;
    if (ch) {
        Struct_140d437d0_data* data = (Struct_140d437d0_data*)GASObjectInterface_ToSprite_14810(&ch->objectInterface);
        if (data && (level = data->level) != 0xffffffffu) {
            levelEntry = true;
        } else {
            char* heap = (char*)(void*)root->pHeap;
            entry = (GFxLoadQueueEntry*)(char*)((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, 0xd0, 0);
            if (entry) {
                void* s;
                GString_ctor_fc860(&s, url);
                int* handle = (int*)ch->pNameHandle;
                if (!handle) handle = (int*)GFxASCharacter_CreateCharacterHandle(ch);
                InitEntry((char*)entry, 4);
                if (handle) ++*handle;
                SetHandle((char*)entry, handle);
                entry->Method = method;
                *(int*)&entry->Level = -1;
                entry->pNext = nullptr;
                GString_assign_fd1f0(&entry->URL, &s);
                entry->QueitOpen = 0;
                entry->Canceled = 0;
                entry->EntryTime = -1;
                ReleaseString(s);
            }
        }
    } else {
        char* l0 = (char*)(void*)root->pLevel0Movie;
        const char* rest = str_Empty_19;
        bool caseSensitive = GFxCharacter_GetVersion(l0) > 6;
        level = GFxMovieRoot_ParseLevelName(target, &rest, caseSensitive);
        if (*rest != 0 || level == 0xffffffffu) return;
        levelEntry = true;
    }

    if (levelEntry) {
        char* heap = (char*)(void*)root->pHeap;
        entry = (GFxLoadQueueEntry*)(char*)((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, 0xd0, 0);
        if (entry) {
            void* s;
            GString_ctor_fc860(&s, url);
            InitEntry((char*)entry, 6);
            SetHandle((char*)entry, nullptr);
            entry->Method = method;
            entry->Level = level;
            entry->pNext = nullptr;
            GString_assign_fd1f0(&entry->URL, &s);
            entry->QueitOpen = 0;
            entry->Canceled = 0;
            entry->EntryTime = -1;
            ReleaseString(s);
        }
    }

    if (!entry) return;
    char* states = (char*)&root->unk10;
    void* st = (*(void* (**)(char*, int))(*(char**)states + 0x18))(states, 0x17);
    if (st) {
        RefCountImpl_Release(st);
        GFxMovieRoot_AddLoadQueueEntryMT(root, entry);
    } else {
        int id = ++*(int32_t*)&root->LastLoadQueueEntryCnt;
        entry->EntryTime = id;
        GFxLoadQueueEntry* tail = (GFxLoadQueueEntry*)(void*)root->pLoadQueueHead;
        if (!tail) {
            *(void**)&root->pLoadQueueHead = entry;
        } else {
            char** next = (char**)tail->pNext;
            while (next) {
                tail = (GFxLoadQueueEntry*)next;
                next = (char**)*next;
            }
            tail->pNext = entry;
        }
    }
}
