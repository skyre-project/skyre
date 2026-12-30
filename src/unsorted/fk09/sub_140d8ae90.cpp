// name: MovieClip::AttachAudio  // src: GUESS (confidence: medium) (Scaleform AS2 attachAudio: looks up the sprite's name table, sets an audio object on the target, and)
// sub_140d8ae90: Scaleform GFx AS2 MovieClip.attachAudio implementation
#include "types/GMemoryHeap.h"
#include "types/Struct_140d0c7f0.h"
#include "types/Struct_140d0f5e0.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8ae90_root: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8ae90_root {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8ae90_root) == 0x25E4, "Struct_140d8ae90_root layout");
}

// Opaque_140d8ae90_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8ae90_mem;

// Opaque_140d8ae90_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8ae90_mgr;

namespace {
// Struct_140d8ae90_a1_val1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8ae90_a1_val1 {
    unsigned char typeTag;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140d8ae90_a1_val1) == 0x8, "Struct_140d8ae90_a1_val1 layout");
}

namespace {
// Struct_140d8ae90_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8ae90_val {
    unsigned char _pad_0[0x10];
    void* audio;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8ae90_val) == 0x18, "Struct_140d8ae90_val layout");
}

namespace {
// Struct_140d8ae90_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8ae90_obj {
    unsigned char _pad_0[0x20];
    unsigned long long objectInterface;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x40];
    void* netStream;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8ae90_obj) == 0x70, "Struct_140d8ae90_obj layout");
}

namespace {
// Struct_140d8ae90_sprite: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8ae90_sprite {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x110];
    void* docView;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x98];
    void* pTable;  // 1B8  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8ae90_sprite) == 0x1C0, "Struct_140d8ae90_sprite layout");
}

namespace {
struct Obj {
    const char* str;
    uint64_t pad08;
    int32_t refCount;
};

struct HashEntry {
    int64_t next;
    uint64_t hash;
    uintptr_t key;
    uintptr_t val;
};

struct HashTable {
    uint64_t count;
    uint64_t mask;
    HashEntry entries[1];
};
}

extern "C" void* DAT_143275ae0;

extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" uint64_t GString_BernsteinHashFunctionCIS(const uint8_t* str, size_t len, uint64_t hash);  // 140cfe240
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char* GASFnCall_Arg(Struct_140d0c7f0* self, int depth);
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" char* GASValue_ToObject(char* self, char* environment);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned long long* GHashsetCachedNodeEntry_ctor(unsigned long long* dst, unsigned long long* src);  // 140d8c630
extern "C" unsigned long long GHashsetCachedNodeEntry_GStringLH_HashNode_GStringLH_HashNode_NodeHashF_Clear(void* self);  // 140d8fa70
extern "C" void* GFxTextDocView_CreateImageSubstitutor(char* self);  // 140d90780
extern "C" char* GFxShapeWithStyles_ctor_249e0(void* self, unsigned int bitFlags);  // 140e249e0
extern "C" long GFxResource_AddRef_26370(void* self);  // 140e26370
extern "C" void GFxResource_Release_2b2b0(void* shape);  // 140e2b2b0
extern "C" long long GFxShapeWithStyles_SetToImage(char* self, char* pimage, char bilinear);  // 140e2b960
extern "C" void GFxTextDocView_ImageSubstitutor_RemoveImageDesc(long long* records, long long key);  // 140e4f830

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8ae90(Struct_140d0c7f0* call /* src: GUESS (medium) */) {
    Struct_140d0f5e0* res = (Struct_140d0f5e0*)((*(void**)&call->unk08));
    GASValue_DropRefs((unsigned char*)res);
    res->valueType = 2;
    res->boolValue = 0;

    char* target = (char*)call->thisInterface;
    if (!target)
        return;

    int type = (*(int (**)(char*))(*(uintptr_t*)target + 0x10))(target);
    if (type != 4)
        return;

    target = (char*)call->thisInterface;
    Struct_140d8ae90_sprite* sprite = (Struct_140d8ae90_sprite*)(target ? (target - 0x98) : nullptr);

    if (((*(int*)&call->argumentCount)) < 1)
        return;

    long long ctx = (long long)call->environment;
    char* firstSlot = GASFnCall_Arg(call, 0);
    Obj* strObj = nullptr;
    GASValue_ToStringImpl(firstSlot, (long long*)&strObj, ctx, -1, 0);

    HashTable** pTable = (HashTable**)sprite->pTable;
    if (pTable) {
        void* key1 = nullptr;
        GString_ctor_fc860(&key1, strObj->str);
        pTable = (HashTable**)sprite->pTable;
        HashTable* tbl = *pTable;
        uintptr_t foundEntry = 0;

        if (tbl) {
            uintptr_t keyBase = (uintptr_t)key1 & ~(uintptr_t)3;
            uint64_t h = GString_BernsteinHashFunctionCIS((const uint8_t*)(keyBase + 0xC), *(uint64_t*)keyBase & 0x7FFFFFFFFFFFFFFFULL, 0x1505);
            tbl = *pTable;
            uint64_t idx = h & tbl->mask;
            int64_t curIdx = idx;
            HashEntry* entry = &tbl->entries[idx];
            if (entry->next != -2 && entry->hash == idx) {
                uintptr_t k1Raw = (uintptr_t)key1;
                while (1) {
                    if (entry->hash == idx) {
                        const uint8_t* p = (const uint8_t*)((entry->key & ~(uintptr_t)3) + 0xC);
                        ptrdiff_t diff = ((k1Raw & ~(uintptr_t)3) + 0xC) - (uintptr_t)p;
                        int charDelta, c2;
                        do {
                            c2 = p[diff];
                            charDelta = *p - c2;
                            if (charDelta)
                                break;
                            ++p;
                        } while (c2);
                        if (!charDelta)
                            break;
                    }
                    curIdx = entry->next;
                    if (curIdx == -1)
                        goto not_found;
                    entry = &tbl->entries[curIdx];
                }
                if (curIdx >= 0) {
                    foundEntry = (uintptr_t)tbl + ((uint64_t)(curIdx + 1) << 5);
                    goto lookup_done;
                }
            }
        }
    not_found:
        foundEntry = 0;
    lookup_done:
        uintptr_t* valPtr = foundEntry ? (uintptr_t*)(foundEntry + 8) : nullptr;
        uintptr_t k1Base = (uintptr_t)key1 & ~(uintptr_t)3;
        if (_InterlockedExchangeAdd((volatile long*)(k1Base + 8), -1) == 1) {
            ((void (*)(void*, uintptr_t))(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, k1Base);
        }

        if (valPtr) {
            Struct_140d8ae90_val* val = (Struct_140d8ae90_val*)*valPtr;
            if (((*(int*)&call->argumentCount)) >= 2) {
                Struct_140d8ae90_a1_val1* a1_val1 = (Struct_140d8ae90_a1_val1*)GASFnCall_Arg(call, 1);
                unsigned char typeTag = a1_val1->typeTag;
                bool isNullOrFalse = false;
                if (typeTag == 1) {
                    isNullOrFalse = true;
                } else {
                    unsigned char rawType = *(unsigned char*)GASFnCall_Arg(call, 1);
                    if (rawType == 0 || rawType == 0xA)
                        isNullOrFalse = true;
                }

                if (isNullOrFalse) {
                    Opaque_140d8ae90_mgr* mgr = (Opaque_140d8ae90_mgr*)GFxTextDocView_CreateImageSubstitutor((char*)sprite->docView);
                    if (mgr) {
                        GFxTextDocView_ImageSubstitutor_RemoveImageDesc((long long*)mgr, (long long)val);
                        *(uint8_t*)((uintptr_t)sprite->docView + 0x1C8) |= 2;
                        if (sprite->pTable) {
                            void* key2 = nullptr;
                            GString_ctor_fc860(&key2, strObj->str);
                            HashTable** pTable2 = (HashTable**)sprite->pTable;
                            if (*pTable2) {
                                uintptr_t removeKeyBase = (uintptr_t)key2 & ~(uintptr_t)3;
                                uint64_t removeHash = GString_BernsteinHashFunctionCIS((const uint8_t*)(removeKeyBase + 0xC), *(uint64_t*)removeKeyBase & 0x7FFFFFFFFFFFFFFFULL, 0x1505);
                                HashTable* tbl2 = *pTable2;
                                uint64_t idx2 = removeHash & tbl2->mask;
                                HashEntry* removeEntry = &tbl2->entries[idx2];
                                if (removeEntry->next != -2 && removeEntry->hash == idx2) {
                                    uintptr_t k2Raw = (uintptr_t)key2;
                                    u64 mainIdx = idx2;
                                    uint64_t cur2 = idx2;
                                    int64_t prev2 = -1;
                                    while (1) {
                                        if (removeEntry->hash == mainIdx) {
                                            const uint8_t* p = (const uint8_t*)((removeEntry->key & ~(uintptr_t)3) + 0xC);
                                            ptrdiff_t diff = ((k2Raw & ~(uintptr_t)3) + 0xC) - (uintptr_t)p;
                                            int charDelta, c2;
                                            do {
                                                c2 = p[diff];
                                                charDelta = *p - c2;
                                                if (charDelta)
                                                    break;
                                                ++p;
                                            } while (c2);
                                            if (!charDelta)
                                                break;
                                        }
                                        prev2 = cur2;
                                        cur2 = removeEntry->next;
                                        if (cur2 == (uint64_t)-1)
                                            goto release_key2;
                                        removeEntry = &tbl2->entries[cur2];
                                    }
                                    int64_t nextIdx = removeEntry->next;
                                    if (mainIdx == cur2) {
                                        if (nextIdx != -1) {
                                            HashEntry* nextEntry = &tbl2->entries[nextIdx];
                                            GHashsetCachedNodeEntry_GStringLH_HashNode_GStringLH_HashNode_NodeHashF_Clear(removeEntry);
                                            GHashsetCachedNodeEntry_ctor((unsigned long long*)removeEntry, (unsigned long long*)nextEntry);
                                            removeEntry = nextEntry;
                                        }
                                    } else {
                                        tbl2->entries[prev2].next = nextIdx;
                                    }
                                    GHashsetCachedNodeEntry_GStringLH_HashNode_GStringLH_HashNode_NodeHashF_Clear(removeEntry);
                                    --(*pTable2)->count;
                                }
                            }
                        release_key2:
                            uintptr_t k2Base = (uintptr_t)key2 & ~(uintptr_t)3;
                            if (_InterlockedExchangeAdd((volatile long*)(k2Base + 8), -1) == 1) {
                                ((void (*)(void*, uintptr_t))(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, k2Base);
                            }
                        }
                        Struct_140d8ae90_root* root = (Struct_140d8ae90_root*)(*(char* (**)(char*))((uintptr_t)sprite->unk00 + 0xA8))((char*)sprite);
                        if (root)
                            root->flags |= 0x400;
                    }
                } else {
                    char* secondSlot = GASFnCall_Arg(call, 1);
                    Struct_140d8ae90_obj* obj = (Struct_140d8ae90_obj*)GASValue_ToObject(secondSlot, (char*)call->environment);
                    if (obj) {
                        int objType = (*(int (**)(char*))((uintptr_t)obj->objectInterface + 0x10))((char*)&obj->objectInterface);
                        if (objType == 0x1A) {
                            char* netStream = (char*)obj->netStream;
                            void* heap = *(void**)(*(uintptr_t*)((uintptr_t)call->environment + 0xF0) + 0x520);
                            Opaque_140d8ae90_mem* mem = (Opaque_140d8ae90_mem*)(*(void* (**)(void*, size_t, size_t))(*(uintptr_t*)heap + 0x50))(heap, 0xD0, 0);
                            char* audio = mem ? GFxShapeWithStyles_ctor_249e0(mem, 0x1FF0) : nullptr;
                            GFxShapeWithStyles_SetToImage(audio, netStream, 1);
                            if (audio)
                                GFxResource_AddRef_26370(audio);
                            void* oldAudio = val->audio;
                            if (oldAudio)
                                GFxResource_Release_2b2b0(oldAudio);
                            val->audio = audio;
                            Struct_140d8ae90_root* root = (Struct_140d8ae90_root*)(*(char* (**)(char*))((uintptr_t)sprite->unk00 + 0xA8))((char*)sprite);
                            if (root)
                                root->flags |= 0x400;
                            if (audio)
                                GFxResource_Release_2b2b0(audio);
                        }
                    }
                }
            }
        }
    }

    if (strObj->refCount-- == 1)
        GASStringNode_ReleaseNode(strObj);
}
