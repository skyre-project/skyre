// name: BSResource::EntryDB::LoadEntry  // src: GUESS (confidence: medium) (state-machine spin-lock on entry+0xC, stream acquire, file open via sub_140fd1530, builds BGSDistant)
// Reconstruct sub_140507d00: BSResource::EntryDB / BSStream resource loader routine
#include "types/BSResourceCacheSlot.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BSShaderResourceManager.h"
#include "types/BGSDistantObjectBlock.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140507d00_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140507d00_a1_3 {
    unsigned char _pad_0[0x160];
    void* loader;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_140507d00_a1_3) == 0x168, "Struct_140507d00_a1_3 layout");
}

namespace {
// Struct_140507d00_poolBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140507d00_poolBase {
    unsigned char _pad_0[0x5000];
    unsigned char freeSlots[0x1000];      // 5000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int freeIndex;                        // 6000  src: GUESS (medium)
};
static_assert(sizeof(Struct_140507d00_poolBase) == 0x6004, "Struct_140507d00_poolBase layout");
}

namespace {
// Struct_140507d00_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140507d00_a1_2 {
    unsigned char _pad_0[0x168];
    unsigned char nodePool[0x8];  // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140507d00_a1_2) == 0x170, "Struct_140507d00_a1_2 layout");
}

namespace {
// Struct_140507d00_created: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140507d00_created {
    unsigned char _pad_0[0x10];
    unsigned char isReady[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140507d00_created) == 0x18, "Struct_140507d00_created layout");
}

namespace {
// Struct_140507d00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140507d00_a1 {
    unsigned char _pad_0[0x160];
    void* unk160;  // 160
};
static_assert(sizeof(Struct_140507d00_a1) == 0x168, "Struct_140507d00_a1 layout");
}

// Opaque_140507d00_memPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140507d00_memPtr;

namespace {
// Struct_140507d00_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140507d00_a3 {
    unsigned char _pad_0[0xC];
    long state;                         // 0C  src: GUESS (medium)
    void* subNode;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* resourceStream;                        // 20  src: GUESS (medium)
    void* created;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140507d00_a3) == 0x30, "Struct_140507d00_a3 layout");
}

namespace {
struct Stream;
struct Loader;
struct Ptr;
}

extern "C" void BSStream_dtor_9b3a0(Stream* self);  // 14019b3a0
extern "C" void ReleasePooledNodeRef(char* node);  // 14024dc20
extern "C" BGSDistantObjectBlock* BGSDistantObjectBlock_Ctor(char* self, void* terrainNode, char* arLoadedStream);  // 140505220
extern "C" unsigned int BSResource_ResolveEntryRef(void* a1, char* a2, void* a3, Loader* a4, Ptr* a5);  // 140508cc0
extern "C" void BSResource_ReleaseEntry_09980(char* entry);  // 140509980
extern "C" long long BSResource_WaitForStreamReady(char** a1, char a2);  // 14050a490
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void** NiStream_ctor(void** p);  // 140ee3980
extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* self, long long* stream, char writeMode, char buffered);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(long long* self);  // 140f014c0
extern "C" unsigned char BSStream_Load(char* self, const char* path, void** obj);  // 140fd1530

extern "C" char vtbl_1417eedc8[];
extern "C" void* DAT_14331d7c0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct Stream {
    void* vftable;
};

struct RefObj {
    void (**vftable)(RefObj*, unsigned int);
    uint64_t pad08;
    volatile long refCount;
};

struct Ptr {
    RefObj* p;
    __forceinline Ptr() : p(nullptr) {}
    __forceinline ~Ptr() {
        RefObj* r = p;
        if (r) {
            long v = r->refCount;
            long prev;
            long next;
            do {
                prev = v;
                next = v - 0x1000;
                v = _InterlockedCompareExchange(&r->refCount, next, v);
            } while (v != prev);
            if ((next & 0xFFFFF000) == 0) {
                r->vftable[0](r, 1);
            }
        }
    }
};

struct FixedStr {
    char* s;
    __forceinline FixedStr() : s(nullptr) {}
    __forceinline ~FixedStr() {
        BSFixedString_Release(&s);
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct Temp46 {
    long long buf[8];
    __forceinline Temp46(Ptr* ptr, char p3, char p4) {
        BSResourceNiBinaryStream_ctor_012f0(buf, (long long*)ptr, p3, p4);
    }
    __forceinline ~Temp46() {
        BSResourceNiBinaryStream_dtor_014c0(buf);
    }
};

struct BSStreamBase {
    void* words[204];
    __forceinline BSStreamBase() {
        NiStream_ctor(words);
    }
    __forceinline ~BSStreamBase() {
        BSStream_dtor_9b3a0((Stream*)words);
    }
};

struct BSStreamObj : BSStreamBase {
    uint64_t fC4;
    uint64_t fC5;
    __forceinline BSStreamObj() {
        words[0] = vtbl_1417eedc8;
        fC5 = 0;
        fC4 = 0;
    }
};

struct AllocObj {
    char data[0x18];
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}
    __forceinline AllocObj(void* a2, char* a3) {
        BGSDistantObjectBlock_Ctor((char*)this, a2, a3);
    }
};

}  // namespace

extern "C" unsigned int sub_140507d00(Struct_140507d00_a1_2* context /* src: GUESS (low) */, const char* resourcePath /* src: GUESS (low) */, Struct_140507d00_a3* cacheSlot /* src: GUESS (low) */, void** entryOut /* src: GUESS (low) */, void** streamSlots /* src: GUESS (low) */) {
    volatile long* statePtr = &cacheSlot->state;
    long state = *statePtr;
    unsigned int retVal = 0;
    Ptr streamPtr;
    unsigned int spinCount = 0;

    for (;;) {
        unsigned int highBits;
        for (;;) {
            highBits = (unsigned int)state & 0x70000000u;
            if (highBits == 0 || highBits == 0x50000000u || highBits == 0x20000000u || highBits == 0x10000000u) {
                break;
            }
            if (((highBits - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                goto LABEL_DONE;
            }
            if (highBits == 0x70000000u) {
                if (spinCount < 0x2710u) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                state = *statePtr;
            }
        }

        RefObj* oldObj = (RefObj*)cacheSlot->resourceStream;
        RefObj* curObj = streamPtr.p;
        if (curObj != oldObj) {
            if (curObj) {
                long v = curObj->refCount;
                long prev;
                do {
                    prev = v;
                    v = _InterlockedCompareExchange(&curObj->refCount, v + 0x1000, v);
                } while (v != prev);
            }
            cacheSlot->resourceStream = curObj;
            if (oldObj) {
                long v = oldObj->refCount;
                long prev;
                long next;
                do {
                    prev = v;
                    next = v - 0x1000;
                    v = _InterlockedCompareExchange(&oldObj->refCount, next, v);
                } while (v != prev);
                if ((next & 0xFFFFF000) == 0) {
                    ((PolymorphicObject*)oldObj)->DeletingDtor(1);
                }
            }
        }

        if (!streamPtr.p) {
            BSResource_ResolveEntryRef(context, (char*)cacheSlot, (void*)resourcePath, (Loader*)(((Struct_140507d00_a1_3*)context)->loader), &streamPtr);
            if (!streamPtr.p) {
                retVal = 1;
                goto LABEL_DONE;
            }
        }

        long newState = (state & 0x07FFFFFF) | (long)0xA0000000;
        long expected = state & 0x7FFFFFFF;
        long prev = _InterlockedCompareExchange(statePtr, newState, expected);
        state = prev;
        if (prev == expected) {
            {
                FixedStr pathStr;
                BSResourceCacheSlot* subNode = (BSResourceCacheSlot*)cacheSlot->subNode;
                if (subNode) {
                    cacheSlot->subNode = nullptr;
                    Struct_140507d00_poolBase* poolBase = (Struct_140507d00_poolBase*)context->nodePool;
                    if ((uintptr_t)subNode >= (uintptr_t)poolBase && (uintptr_t)subNode < (uintptr_t)&poolBase->freeSlots) {
                        BSFixedString_Release((char**)&subNode->name);
                        ReleasePooledNodeRef((char*)subNode->node);
                        ReleasePooledNodeRef((char*)subNode->payload);
                        unsigned int qSpin = 0;
                        uint32_t idx = _InterlockedExchangeAdd((volatile long*)&poolBase->freeIndex, 1);
                        volatile long long* slot = (volatile long long*)((char*)poolBase + (size_t)idx * 8 + 0x5000);
                        while (_InterlockedCompareExchange64(slot, (long long)subNode, 0) != 0) {
                            DWORD ms;
                            if (qSpin < 0x2710u) {
                                ++qSpin;
                                ms = 0;
                            } else {
                                ms = 1;
                            }
                            Sleep(ms);
                        }
                        _mm_mfence();
                    }
                }

                const char* path = resourcePath;
                if (!path) {
                    unsigned char ok = (*(unsigned char (**)(RefObj*, char**))(*(char**)streamPtr.p + 0x50))(streamPtr.p, &pathStr.s);
                    if (ok) {
                        path = pathStr.s;
                    }
                    resourcePath = path;
                }

                {
                    TagScope tagGuard(0x58);
                    Temp46 tmp46(&streamPtr, 1, 0);
                    BSStreamObj bsStream;

                    BSResource_WaitForStreamReady((char**)(streamSlots + 2), 1);
                    BSResource_WaitForStreamReady((char**)(streamSlots + 3), 1);

                    if (BSStream_Load((char*)&bsStream, resourcePath, (void**)tmp46.buf)) {
                        AllocObj* created = new AllocObj(*streamSlots, (char*)&bsStream);
                        cacheSlot->created = created;
                        *((char*)((Struct_140507d00_created*)created)->isReady) = 1;

                        BSShaderResourceManager* allocMgr = (BSShaderResourceManager*)IRendererResourceManager_pInstance;
                        Opaque_140507d00_memPtr* memPtr = (Opaque_140507d00_memPtr*)*(void**)bsStream.words[0x4C];
                        ((void (*)(void*, void*, uint64_t))(*(BSShaderResourceManager_vtbl**)(allocMgr))->ApplyMaterials)(allocMgr, memPtr, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                }

                long targetBits = (((highBits - 0x10000000u) & 0xEFFFFFFFu) != 0) ? 0x30000000 : 0x38000000;
                long cur = newState;
                long prevState;
                do {
                    prevState = cur;
                    cur = _InterlockedCompareExchange(statePtr, (cur & 0x07FFFFFF) | targetBits, cur);
                } while (cur != prevState);
            }
            break;
        }
    }

LABEL_DONE:
    char* prevEntry = (char*)*entryOut;
    if ((char*)cacheSlot != prevEntry) {
        *entryOut = cacheSlot;
        BSResource_ReleaseEntry_09980(prevEntry);
    }
    return retVal;
}
