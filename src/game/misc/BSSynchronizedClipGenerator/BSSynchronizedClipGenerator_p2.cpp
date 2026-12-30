// BSSynchronizedClipGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSynchronizedClipGenerator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSSynchronizedClipGenerator.cpp.
#include "types/hkaAnimation.h"
#include "types/hkMemoryRouter.h"
#include "types/hkaAnimationBinding.h"
#include "types/BSSynchronizedClipGeneratorContext.h"
#include "types/BSSynchronizedClipBinding.h"
#include "types/BSSyncClipControl.h"
#include "types/hkbClipGenerator.h"
#include "types/BSSynchronizedClipGenerator.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbBehaviorGraphStringData.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140bb1300_v17;
}
namespace {
// Struct_140bb1300_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb1300_vtable {
    unsigned char _pad_0[0x50];
    Struct_140bb1300_v17* character;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x10];
    Struct_140bb1300_v17* bindingSet;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb1300_vtable) == 0x70, "Struct_140bb1300_vtable layout");
}

namespace {
// Struct_140bb1300_syncClip: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb1300_syncClip {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    char* annotationTracks;                        // 28  src: GUESS (medium)
    int trackCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140bb1300_syncClip) == 0x38, "Struct_140bb1300_syncClip layout");
}

namespace {
// Struct_140bb1300_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb1300_v17 {
    unsigned char _pad_0[0x10];
    char* bindings;                        // 10  src: GUESS (medium)
    int bindingCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    Struct_140bb1300_v17* bindingSet;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb1300_v17) == 0x40, "Struct_140bb1300_v17 layout");
}

// Opaque_140bb1750_ring__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb1750_ring__p;

namespace {
// Struct_140bb1300_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb1300_v19 {
    unsigned char _pad_0[0x10];
    void* binding;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb1300_v19) == 0x18, "Struct_140bb1300_v19 layout");
}

namespace {
// Struct_140bb15e0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb15e0_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb15e0_tlsData) == 0x60, "Struct_140bb15e0_tlsData layout");
}
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void hkStringBuf_ctor_ad370(void*, void*);  // 140aad370
extern "C" int hkString_strCmp(const char* a1, const char* second);  // 140aa58f0
extern "C" char* DAT_14325bb90;
extern "C" void* DAT_1420c59e8;
extern "C" char DAT_1420bce00[];
namespace {
// hkStringBuf (hkInplaceArray<char, 0x80>): {data, size, cap} + 0x80 inline bytes; sub_140aad370 points data at +0x10
struct Str {
    long long p;
    int a;
    int b;
    char inl[0x80];
};
static_assert(sizeof(Str) == 0x90, "retail size (room 0x90)");
typedef int (*Fn8)(void*, void*, void*, void*);
typedef void (*Fn18)(void*, void*, void*, void*);
typedef void (*Fn30)(void*, float, void*, int, long long);
typedef void (*Fn20)(void*, long long, unsigned);
}
namespace {
// Struct_140bb15e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb15e0_entry {
    long long entries;                    // 00  src: GUESS (low)
    int entryCount;                          // 08  src: GUESS (low)
    int hashModulus;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb15e0_entry) == 0x10, "Struct_140bb15e0_entry layout");
}
struct Map;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" unsigned char* DAT_1420c59f0;
extern "C" char DAT_1420bce08[];
extern "C" unsigned long long hkString_strLen(const char* s);  // 140aa5a90
extern "C" int hkString_strNcmp(char* a, char* b, int c);  // 140aa5920
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
namespace {
struct Elem {
    int id;
    int pad;
    uint64_t f1;
    uint64_t f2;
};

struct Mapper {
    uint64_t pad0[2];
    int* arr;
    uint64_t pad1;
    long long map_data;
};

struct RingBuf {
    Elem* data;
    int cap;
    int head;
    int tail;
    int count;
    Mapper* mapper;
    uint8_t flag;
};
}
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(long long* table, long long key, unsigned long long defaultVal);  // 140aa6960
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_get(long long* arr, void* key, long long* out);  // 140aa6820
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130

// sub_140bb1300  name: BSSynchronizedClipGenerator::computeStartMarkMS  // src: LE_MAP (?computeStartMarkMS@BSSynchronizedClipGenerator@@QAE_NABVhkbContext@@AAVhkQsTransform@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 9.4)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned char BSSynchronizedClipGenerator::computeStartMarkMS(BSSynchronizedClipGeneratorContext* context /* src: GUESS (medium) */, long long userParam /* src: GUESS (low) */) {
    SKD_FN(140bb1300);
    unsigned char r = 0;
    hkbClipGenerator* clipGen;  // src: GUESS (medium)
    BSSyncClipControl* animationControl;
    BSSyncClipControl* next;
    char* clipData;
    char* oldBinding;
    Struct_140bb1300_syncClip* syncClip;  // src: GUESS (medium)
    char flags;  // src: GUESS (low)
    char ranSync;  // src: GUESS (medium)
    char* animationFiles;
    int matchResult;  // src: GUESS (low)
    long long copy;
    Struct_140bb1300_v17* unk68;
    int animationBindingIndex;
    Struct_140bb1300_v19* bindingEntry;
    hkaAnimationBinding* unk10;
    hkaAnimation* animation;
    char cleanupFlags;
    char* reloadedAnimation;
    char* releasedBinding;
    int unk30;
    short matchIndex;
    int index;
    Str text;

    copy = 0;
    clipGen = this->clipGenerator;
    if (clipGen && (animationControl = (BSSyncClipControl*)clipGen->animationControl) != 0)
        next = animationControl->next;
    else
        next = 0;
    if (next) {
        BSSynchronizedClipBinding* c = next->clipData;
        if (c)
            hkReferencedObject_AddReference(c);
        clipData = (char*)next->clipData;
        flags = 1;
        oldBinding = (char*)copy;
        syncClip = (Struct_140bb1300_syncClip*)clipData;
    } else {
        clipData = (char*)copy;
        oldBinding = 0;
        syncClip = 0;
        flags = 2;
    }
    if (flags & 2) {
        flags &= ~2;
        if (oldBinding)
            hkReferencedObject_RemoveReference(oldBinding);
    }
    if (flags & 1) {
        flags &= ~1;
        if (clipData)
            hkReferencedObject_RemoveReference(clipData);
    }
    ranSync = 0;
    if (!syncClip) {
        if (!clipGen || clipGen->userData)
            return r;
        animationFiles = IAnimationClipLoaderSingleton_pInstance;
        matchResult = 1;
        if (IAnimationClipLoaderSingleton_pInstance) {
            matchResult = ((Fn8)(*(void***)IAnimationClipLoaderSingleton_pInstance)[1])(IAnimationClipLoaderSingleton_pInstance, context, clipGen, this);
            animationFiles = IAnimationClipLoaderSingleton_pInstance;
        }
        unk68 = ((Struct_140bb1300_vtable*)context->vtable)->bindingSet;
        if (!unk68) {
            unk68 = ((Struct_140bb1300_vtable*)context->vtable)->character;
            if (unk68)
                unk68 = unk68->bindingSet;
        }
        animationBindingIndex = (short)clipGen->animationBindingIndex;
        if (animationBindingIndex < unk68->bindingCount &&
            (bindingEntry = (Struct_140bb1300_v19*)*(char**)(unk68->bindings + 8LL * (short)animationBindingIndex)) != 0 &&
            (unk10 = (hkaAnimationBinding*)bindingEntry->binding) != 0) {
            animation = unk10->animation;
            cleanupFlags = flags | 4;
            if (animation) {
                animation->AddReference();
                animationFiles = IAnimationClipLoaderSingleton_pInstance;
            }
            reloadedAnimation = (char*)unk10->animation;
            releasedBinding = (char*)copy;
            syncClip = (Struct_140bb1300_syncClip*)reloadedAnimation;
        } else {
            reloadedAnimation = (char*)copy;
            cleanupFlags = flags | 8;
            releasedBinding = 0;
            syncClip = 0;
        }
        if (cleanupFlags & 8) {
            cleanupFlags &= ~8;
            if (releasedBinding) {
                hkReferencedObject_RemoveReference(releasedBinding);
                animationFiles = IAnimationClipLoaderSingleton_pInstance;
            }
        }
        if ((cleanupFlags & 4) && reloadedAnimation) {
            hkReferencedObject_RemoveReference(reloadedAnimation);
            animationFiles = IAnimationClipLoaderSingleton_pInstance;
        }
        ranSync = 1;
        if (!syncClip || matchResult != 1)
            goto LABEL_52;
    }
    {
        void* nm = this->syncAnimPrefix;
        unk30 = syncClip->trackCount;
        matchIndex = 0xFFFF;
        if (!nm)
            nm = g_pszNPC;
        hkStringBuf_ctor_ad370(&text, nm);
        index = 0;
        if (unk30 > 0) {
            while (matchIndex == (short)0xFFFF) {
                if (!hkString_strCmp((const char*)(*(unsigned long long*)(syncClip->annotationTracks + 0x18LL * index) & 0xFFFFFFFFFFFFFFFEull), (const char*)text.p))
                    matchIndex = index;
                if (++index >= unk30) {
                    if (matchIndex == (short)0xFFFF)
                        goto LABEL_48;
                    break;
                }
            }
            copy = (short)matchIndex;
            ((Fn30)((void**)syncClip->unk00)[6])(syncClip, 0.0f, &copy, 1, userParam);
            r = 1;
        }
    }
LABEL_48:
    text.a = 0;
    if (text.b >= 0)
        ((Fn20)(*(void***)hkContainerTempAllocator_s_alloc)[4])(hkContainerTempAllocator_s_alloc, text.p, (unsigned)text.b & 0x3fffffff);
    if (ranSync) {
        animationFiles = IAnimationClipLoaderSingleton_pInstance;
    LABEL_52:
        if (animationFiles)
            ((Fn18)(*(void***)animationFiles)[3])(animationFiles, context, clipGen, this);
    }
    return r;
}

// sub_140bb15e0  name: BSSynchronizedClipGenerator::generateEventMap  // src: LE_MAP (?generateEventMap@BSSynchronizedClipGenerator@@AAEXPBVhkbBehaviorGraphStringData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 10.3)
// sub_140bb15e0: TLS-backed per-entry prefix/name match loop filling a1+0x120 table.
int BSSynchronizedClipGenerator::generateEventMap(hkbBehaviorGraphStringData* list /* src: GUESS (low) (array of name entries at +0x10, count at +0x18) */) {
    SKD_FN(140bb15e0);
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (TLS slot lookup)
    hkMemoryAllocator* memMgr = tlsData->heap;  // src: GUESS (low) (allocator vtable at +8)
    Struct_140bb15e0_entry* entry = (Struct_140bb15e0_entry*)memMgr->blockAlloc(0x10);  // src: GUESS (medium) (16-byte table entry)
    if (entry) {
        entry->entries = 0;
        entry->entryCount = 0;
        entry->hashModulus = -1;
    }
    const char* baseName = ((const char*)g_pszNPC);  // src: GUESS (medium) (default name when cache empty)
    this->eventMap = entry;
    const char* cachedName = (const char*)this->syncAnimPrefix;  // src: GUESS (medium) (cached name string)
    if (cachedName)
        baseName = cachedName;
    const char* baseNameSaved = baseName;  // src: GUESS (low) (copy kept across loop)
    int status = hkString_strLen(baseName);  // src: GUESS (low) (name length)
    int index = 0;  // src: GUESS (medium) (loop index)
    long long prefixLen = status;  // src: GUESS (medium) (prefix length as 64-bit)
    if (list->eventNames.size > 0) {
        long long byteOff = 0;  // src: GUESS (medium) (byte offset into list array)
        do {
            char* entryName = (char*)(*(unsigned long long*)((char*)list->eventNames.data + byteOff) & ~1ULL);  // src: GUESS (medium) (tagged name pointer)
            int entryNameLen = hkString_strLen(entryName);  // src: GUESS (medium) (name length)
            int matchIndex = -1;  // src: GUESS (medium) (matched entry index)
            status = hkString_strCmp((const char*)g_pszPairEnd, entryName);  // src: GUESS (low)
            if (status) {
                if (entryNameLen <= (int)prefixLen)
                    goto L19;
                status = hkString_strNcmp((char*)baseName, entryName, prefixLen);  // src: GUESS (low)
                if (status)
                    goto L19;
                unsigned char* suffixPtr = (unsigned char*)(entryName + prefixLen);  // src: GUESS (low) (suffix after prefix)
                int j = 0;  // src: GUESS (low) (inner loop index)
                if (list->eventNames.size <= 0)
                    goto L19;
                long long byteOffJ = 0;  // src: GUESS (low) (inner byte offset)
                while (matchIndex == -1) {
                    status = hkString_strCmp((const char*)suffixPtr, (char*)(*(unsigned long long*)((char*)list->eventNames.data + byteOffJ) & ~1ULL));  // src: GUESS (low)
                    if (!status)
                        matchIndex = j;
                    ++j;
                    byteOffJ += 8;
                    if (j >= list->eventNames.size)
                        goto L17;
                }
            } else {
                matchIndex = index;
            L17:
                if (matchIndex == -1)
                    goto L19;
            }
            status = hkMapBase_insert_a6a60((Map*)this->eventMap, hkContainerHeapAllocator_s_alloc,  // src: GUESS (low)
                                            (unsigned long long)(long long)index, (unsigned long long)(long long)matchIndex);
        L19:
            baseName = baseNameSaved;  // restore the base name for the next entry
            ++index;
            byteOff += 8;
        } while (index < list->eventNames.size);
    }
    return status;  // src: GUESS (low)
}

// sub_140bb1750  name: BSSynchronizedClipGenerator::remapEvents  // src: LE_MAP (?remapEvents@BSSynchronizedClipGenerator@@AAEXHAAVhkbEventQueue@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 11.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140bb1750: remaps queued event IDs in a ring buffer through an ID mapper.
void BSSynchronizedClipGenerator::remapEvents(int keep_count /* src: GUESS (medium) */, Opaque_140bb1750_ring__p* ring__p) {
    SKD_FN(140bb1750);
    RingBuf* ring /* src: GUESS (high) */ = (RingBuf*)ring__p;
    if (this->eventMap == nullptr) {
        return;
    }
    int excess = ring->count - keep_count;  // src: GUESS (medium)
    if (excess <= 0) {
        return;
    }

    size_t drop_left = (unsigned int)excess;  // src: GUESS (medium)
    do {
        int head = ring->head;  // src: GUESS (medium)
        Elem popped = ring->data[head];  // src: GUESS (medium)
        int next_head = head + 1;  // src: GUESS (medium)
        if (next_head == ring->cap) {
            next_head = 0;
        }
        ring->count--;
        ring->head = next_head;

        Mapper* inputMapper = ring->mapper;  // src: GUESS (medium)
        int event_id;  // src: GUESS (low)
        if (inputMapper != nullptr) {
            if (ring->flag != 0) {
                event_id = popped.id;
                if (event_id >= 0) {
                    event_id = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&inputMapper->map_data, event_id + 1, 0xFFFFFFFFFFFFFFFFULL);
                }
            } else {
                event_id = popped.id;
                if (event_id >= 0) {
                    event_id = inputMapper->arr[event_id];
                }
            }
        } else {
            event_id = popped.id;
        }

        Mapper* mid_mapper = ring->mapper;  // src: GUESS (medium)
        uint8_t flag_set = ring->flag;  // src: GUESS (low)
        if (mid_mapper != nullptr) {
            if (event_id != -1) {
                if (flag_set != 0) {
                    if (event_id >= 0) {
                        event_id = mid_mapper->arr[event_id];
                    }
                } else {
                    if (event_id >= 0) {
                        event_id = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&mid_mapper->map_data, event_id + 1, 0xFFFFFFFFFFFFFFFFULL);
                    }
                }
            }

            s64 looked_up;  // src: GUESS (medium) [retyped looked_up -> s64: GUESS (confidence: low), read off the code]
            if (hkMapBase_unsigned_long_long_unsigned_long_long_get((long long*)this->eventMap, (void*)(intptr_t)event_id, &looked_up) == 0) {
                int new_id = looked_up;  // src: GUESS (medium)
                if (flag_set != 0) {
                    if (new_id >= 0) {
                        new_id = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&mid_mapper->map_data, new_id + 1, 0xFFFFFFFFFFFFFFFFULL);
                    }
                } else {
                    if (new_id >= 0) {
                        new_id = mid_mapper->arr[new_id];
                    }
                }

                if (new_id != -1) {
                    Elem remapped;  // src: GUESS (medium)
                    remapped.f1 = popped.f1;
                    remapped.f2 = popped.f2;
                    Mapper* out_mapper = ring->mapper;  // src: GUESS (medium)
                    if (out_mapper != nullptr) {
                        if (ring->flag != 0) {
                            if (new_id >= 0) {
                                new_id = out_mapper->arr[new_id];
                            }
                        } else {
                            if (new_id >= 0) {
                                new_id = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&out_mapper->map_data, new_id + 1, 0xFFFFFFFFFFFFFFFFULL);
                            }
                        }
                    }
                    int capacity = ring->cap;  // src: GUESS (medium)
                    remapped.id = new_id;
                    if (ring->count >= capacity) {
                        int new_cap = capacity ? (capacity * 2) : 8;  // src: GUESS (medium)
                        hkbEventQueue_Reserve(ring, new_cap);
                    }
                    if (ring->tail == ring->cap) {
                        ring->tail = 0;
                    }
                    ring->data[ring->tail] = remapped;
                    ring->tail++;
                    ring->count++;
                }
            }
        }
        --drop_left;
    } while (drop_left != 0);
}
