// LoadedAreaBound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadedAreaBound.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LoadedAreaBound.cpp.
#include "types/hkMemoryAllocator.h"
#include "types/hkpPhantom.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/GridArray.h"
#include "types/GridCellArray.h"
#include "types/TESObjectCELL.h"
#include "types/ScrapHeap.h"
#include "types/TESObjectREFR.h"
#include "types/_enums.h"
#include "types/bhkRefObject.h"
#include "types/LoadedAreaBound.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140400180_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140400180_i {
    unsigned char _pad_0[0x10];
    char* phantom;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_LoadedAreaBound_unk70_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_LoadedAreaBound_unk70_el {
    unsigned char unk00[0x18];  // 00
};
}
namespace {
// Struct_140400180_motion: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140400180_motion {
    unsigned char _pad_0[0x230];
    float linearVelocity;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_140400180_motion) == 0x234, "Struct_140400180_motion layout");
}
namespace {
// Struct_140400180_currentCell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140400180_currentCell {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_140400180_currentCell) == 0x41, "Struct_140400180_currentCell layout");
}
namespace {
// Struct_140400180_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140400180_body {
    unsigned char _pad_0[0x18];
    char* havokWrapper;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x140];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_140400180_body) == 0x168, "Struct_140400180_body layout");
}
namespace {
// Struct_140400180_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140400180_e {
    unsigned char _pad_0[0x8];
    unsigned short slotMask;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    Struct_140400180_e* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140400180_e) == 0x18, "Struct_140400180_e layout");
}
namespace {
// Struct_140400180_cd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140400180_cd {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char collidableType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140400180_cd) == 0x30, "Struct_140400180_cd layout");
}
namespace {
// Struct_140400180_col: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140400180_col {
    unsigned char _pad_0[0x2C];
    unsigned int layer;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140400180_col) == 0x30, "Struct_140400180_col layout");
}
namespace {
// Struct_140400180_p60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140400180_p60 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140400180_p60) == 0x18, "Struct_140400180_p60 layout");
}
namespace {
// Struct_140400180_phantom: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140400180_phantom {
    void* unk00;  // 00
    unsigned char _pad_8[0x108];
    void* collidables;                       // 110  src: GUESS (medium)
    int count;                         // 118  src: GUESS (low)
    unsigned char _pad_11C[0x4];
};
static_assert(sizeof(Struct_140400180_phantom) == 0x120, "Struct_140400180_phantom layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_1417f423c[];
extern "C" char DAT_1419ba670[];
extern "C" char DAT_14209e308[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_14325a844[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" bool LoadedAreaBound_ComputeWorldBounds(void* a1, TESObjectCELL* targetCell, GridArray* grid, __m128* outBounds);
extern "C" unsigned sub_140400e30(LoadedAreaBound* self, TESObjectCELL* refr, float* queryBox);
extern "C" void* LoadedAreaBound_ResetObjectsInBounds(LoadedAreaBound* self);
extern "C" void EmptyFunction_03550(char* entry, char* value);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int n);
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, void* p, int n);
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);
extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(char* a1);
extern "C" void LoadedAreaBound_FindWarpLocation(LoadedAreaBound* self, void* ref, void* in, void* out);
extern "C" char* Actor_GetCharController(char* a);
extern "C" void LoadedAreaBound_WarpBody(LoadedAreaBound* a1, bhkRefObject* refObj, void* outList);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);
extern "C" void bhkRigidBody_SetLinearVelocity(char* self, void* arg);
extern "C" void BSTScatterTable_Insert_02e70(void* table, void* key, void* value, void* a4);
extern "C" void BSTHashMap_unsigned_long_long_unsigned_short_Insert(void* table, void* key, void* value, void* a4);
extern "C" void BSTScatterTable_clear_030f0(void* table);
// 1404030f0
namespace {

struct Lifo {
    char pad0[0x10];
    int slabSize;  // +0x10
    int pad14;
    char* cur;                          // +0x18
    char* end;                          // +0x20
    char* firstNonLifoEnd;              // +0x28
};

struct LocalArray {
    void** data;                        // +0x00
    int size;                           // +0x08
    int capAndFlags;                    // +0x0c
    void** initData;                    // +0x10
    int localSize;                      // +0x18

    __forceinline explicit LocalArray(int n) {
        data = 0;
        size = 0;
        capAndFlags = 0x80000000;
        localSize = n;
        void** p = 0;
        if (n) {
            Lifo* lifo = (Lifo*)TlsGetValue(*(DWORD*)hkMemoryRouter_s_memoryRouter);
            int bytes = (n * 8 + 0x7f) & 0xffffff80;
            char* cur = lifo->cur;
            char* next = cur + bytes;
            if (bytes > lifo->slabSize || next > lifo->end) {
                cur = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, bytes);
            } else {
                lifo->cur = next;
            }
            p = (void**)cur;
        }
        data = p;
        capAndFlags = n | (int)0x80000000;
        initData = p;
    }
    __forceinline ~LocalArray() {
        void** init = initData;
        if (init == data)
            size = 0;
        int n = localSize;
        Lifo* lifo = (Lifo*)TlsGetValue(*(DWORD*)hkMemoryRouter_s_memoryRouter);
        int bytes = (n * 8 + 0x7f) & 0xffffff80;
        int aligned = (bytes + 0xf) & 0xfffffff0;
        if (bytes > lifo->slabSize || (char*)init + aligned != lifo->cur || lifo->firstNonLifoEnd == (char*)init) {
            hkLifoAllocator_slowBlockFree(lifo, init, aligned);
        } else {
            lifo->cur = (char*)init;
        }
        size = 0;
        if (capAndFlags >= 0) {
            char* alloc = hkContainerHeapAllocator_s_alloc;
            ((hkMemoryAllocator*)alloc)->bufFree(data, (capAndFlags & 0x3fffffff) * 8);
        }
    }
    __forceinline void push(void* v) {
        if (size == (capAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, this, 8);
        data[size] = v;
        ++size;
    }
};

// BSTScatterTable body (the object at map+8): entries of 0x18 {key, u16 value, next}
struct Table {
    unsigned pad0;
    unsigned capacity;                  // +0x04
    unsigned free;                      // +0x08
    unsigned good;                      // +0x0c
    char* sentinel;                     // +0x10
    void* allocator;                    // +0x18
    char* entries;                      // +0x20
};

struct Map {
    void* hdr;                          // +0x00
    Table t;                            // +0x08
};

__forceinline void ClearTable(Table* t) {
    unsigned n;
    char* e = t->entries;
    if (e) {
        n = t->capacity;
        if (n) {
            do {
                --n;
                if (((Struct_140400180_e*)e)->next) {
                    EmptyFunction_03550(e, (char*)&((Struct_140400180_e*)e)->slotMask);
                    ((Struct_140400180_e*)e)->next = nullptr;
                }
                e += 0x18;
            } while (n);
            n = t->capacity;
        }
    } else {
        t->capacity = 0;
        n = 0;
    }
    t->free = n;
    t->good = n;
}

}

// sub_140400180  name: LoadedAreaBound::Update  // src: LE_MAP (?Update@LoadedAreaBound@@QAEXPAVTESObjectCELL@@PAVGridCellArray@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140400180: Havok/bhk -- (re)attach the collision world `world` (a2) to this manager (a1) and collect, for each
// of the 6 slots at +0x10 (refcounted, each holding an hkp world/phantom at +0x10), the overlapping bodies:
//  * type-2 entries (+0x28 == 2) are candidate characters: when the slot is "active" (world flag bit 0 at +0x40, or
//    slot 0) their TESObjectREFR (sub_140404740, formType 0x3e) is re-registered (sub_1404025e0 + vfunc 0x548) and
//    flag 0x20 at +0x218 of its process data is cleared;
//  * type-1 entries are rigid bodies; each unseen one (motion type not 4,5,7) gets either its constraint/attached set
//    collected (sub_140401e60, active slot) or an impulse along its +0x230 axis scaled by +0x9c (sign: + for slot 1),
//    and is recorded in a local hash map body -> u16 slot mask.
// The local map then replaces the one at +0x48 (table at +0x50). Six Havok stack arrays (hkLocalArray: data, size,
// capAndFlags, initialData, localSize) are allocated from the thread's hkLifoAllocator (TlsGetValue).
// When a2 is null (or the attach fails) the slot references are released and the map is cleared.
void LoadedAreaBound::Update(TESObjectCELL* world, GridCellArray* hint /* src: GUESS (low) */) {
    SKD_FN(140400180);
    // Save the caller's allocator tag and set this routine's tag for the duration.
    unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x6a;

    if (((char*)world) != (char*)this->currentCell) {
        if (world) {
            __m128 v[2];
            if (!LoadedAreaBound_ComputeWorldBounds(this, world, hint, v)) {
                core1_tlsAllocTag = prevTag;
                return;
            }
            float scale = *(float*)kFloat_69p99125;  // src: GUESS (medium)
            float* f = (float*)v;
            this->loadedBoundsMax.x = f[4] * scale;
            this->loadedBoundsMax.y = f[5] * scale;
            this->loadedBoundsMax.z = f[6] * scale;
            this->boundsMin.x = f[0] * scale;
            this->boundsMin.y = f[1] * scale;
            this->boundsMin.z = f[2] * scale;
            ::sub_140400e30(this, world, f);
            this->currentCell = world;
            LoadedAreaBound_ResetObjectsInBounds(this);
        }
    }

    if (!world) {
        this->currentCell = nullptr;
        char** slot = (char**)&this->boundaryPhantoms;
        for (int i = 6; i != 0; --i, ++slot) {
            NiRefObject* p = (NiRefObject*)*slot;
            if (p) {
                *slot = 0;
                if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
                    p->DeleteThis();
            }
        }
        ClearTable((Table*)&this->unk50);
        core1_tlsAllocTag = prevTag;
        return;
    }

    unsigned short mask = 1;
    Map local;
    local.t.capacity = 0;
    local.t.free = 0;
    local.t.good = 0;
    local.t.sentinel = fHitCasterSizeLarge + 0x10;
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    local.t.allocator = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    local.t.entries = 0;

    // Per-slot flag: slot is "active" when the world flag bit is set or this is slot 0.
    char slotActive;  // src: GUESS (medium)
    for (unsigned i = 0; i < 6; ++i, mask = mask + mask) {
        slotActive = 0;
        if ((((Struct_140400180_currentCell*)this->currentCell)->cellFlags & 1) || i == 0)
            slotActive = 1;
        Struct_140400180_phantom* phantom = (Struct_140400180_phantom*)((Struct_140400180_i*)(((char**)(&this->boundaryPhantoms))[(unsigned long long)i]))->phantom;
        ((hkpPhantom*)phantom)->ensureDeterministicOrder();
        long long count = phantom->count;
        if (!count)
            continue;

        LocalArray chars((int)count);
        LocalArray bodies(phantom->count);
        for (long long k = 0; k < count; ++k) {
            Struct_140400180_cd* cd = (Struct_140400180_cd*)((char**)phantom->collidables)[k];
            unsigned char kind = cd->collidableType;
            if (kind == 1) {
                char* body = (char*)cd + cd->ownerOffset;
                if (body)
                    bodies.push(body);
            } else if (kind == 2) {
                char* body = (char*)cd + cd->ownerOffset;
                if (body)
                    chars.push(body);
            }
        }

        for (int k = 0; k < chars.size; ++k) {
            if (!slotActive)
                continue;
            Struct_140400180_col* col = (Struct_140400180_col*)((char*)chars.data[k] + 0x20);
            unsigned layer = col->layer;
            TESForm* ref = TESHavokUtilities_FindCollidableRef((char*)col);
            if ((layer & 0x7f) != 0x1e || !ref)
                continue;
            char* actor = (ref->formType == FormType::kActorCharacter) ? ((char*)ref) : 0;
            if (!actor)
                continue;
            Struct_140400180_p60* cellRecord = (Struct_140400180_p60*)((Actor*)actor)->parentCell;  // src: GUESS (confidence: medium) (read off the code: member Actor)
            if (cellRecord && ((cellRecord->formFlags >> 13) & 1))
                continue;
            struct {
                unsigned long long a;
                unsigned b;
            } pos;
            pos.a = 0;
            pos.b = 0;
            LoadedAreaBound_FindWarpLocation(this, actor, (char*)&((Actor*)actor)->data.location.x, &pos);
            ((Actor*)actor)->SetPosition((unsigned*)&pos, 1);
            if (Actor_GetCharController(actor))
                *(unsigned*)(Actor_GetCharController(actor) + 0x218) &= 0xffffffdf;
        }

        int cap = bodies.size;
        if (cap < 0x32)
            cap = 0x32;
        LocalArray seen(cap);
        int j = 0;
        for (; j < bodies.size; ++j) {
            Struct_140400180_body* body = (Struct_140400180_body*)bodies.data[j];
            int idx = 0;
            s64 q = 0;
            bool found = false;
            for (; q < seen.size; ++q, ++idx) {
                if ((char*)seen.data[q] == (char*)body) {
                    found = true;
                    break;
                }
            }
            if (found && idx != -1)
                continue;
            if (!body)
                continue;
            unsigned char mt = body->motionType;
            if (!(((unsigned char)(mt - 4) & 0xfc) != 0 || mt == 6))
                continue;
            bhkRefObject* rb = (bhkRefObject*)body->havokWrapper;
            if (!rb)
                continue;
            if (slotActive) {
                LocalArray attached(0x32);
                LoadedAreaBound_WarpBody(this, rb, &attached);
                for (int m = 0; m < attached.size; ++m)
                    seen.push(attached.data[m]);
            } else {
                unsigned h;
                BSCRC32_CRC_8Bytes(&h, (unsigned long long)rb);
                bool skipImpulse = false;
                char* ents = (char*)this->contactBodyEntries;
                if (ents) {
                    Struct_140400180_e* e = (Struct_140400180_e*)&((Struct_LoadedAreaBound_unk70_el*)ents)[(unsigned long long)(h & (this->contactBodyCapacity - 1))];
                    if (e->next) {
                        for (;;) {
                            if (*(char**)e == (char*)rb) {
                                if (e->slotMask & mask)
                                    skipImpulse = true;
                                break;
                            }
                            e = e->next;
                            if ((char*)e == (char*)this->contactBodySentinel)
                                break;
                        }
                    }
                }
                if (!skipImpulse) {
                    Struct_140400180_motion* motion = (Struct_140400180_motion*)*(char**)&rb->referencedObject;
                    const float* axis = motion ? (const float*)&motion->linearVelocity : (const float*)kVec4_Zero_copy2;
                    float s = this->bounceVelocityScale;
                    if (i != 1)
                        s = -s;
                    __declspec(align(16)) float imp[4];
                    _mm_store_ps(imp, _mm_mul_ps(_mm_loadu_ps(axis), _mm_set1_ps(s)));
                    imp[2] = imp[2] * -1.0f;
                    bhkRigidBody_SetLinearVelocity((char*)rb, imp);
                }
                unsigned short value = mask;
                unsigned hashKey;
                BSCRC32_CRC_8Bytes(&hashKey, (unsigned long long)rb);
                char* lents = local.t.entries;
                if (lents) {
                    Struct_140400180_e* e = &((Struct_140400180_e*)lents)[(unsigned long long)(hashKey & (local.t.capacity - 1))];
                    if (e->next) {
                        for (;;) {
                            if (*(char**)e == (char*)rb) {
                                value = e->slotMask | mask;
                                break;
                            }
                            e = e->next;
                            if ((char*)e == local.t.sentinel)
                                break;
                        }
                    }
                }
                BSTScatterTable_Insert_02e70(&local.t, &((char*)rb), &value, &j);
            }
        }
    }

    // Replace the map at +0x48 with the freshly collected one.
    if ((char*)&local != (char*)&this->contactBodies) {
        Table* dst = (Table*)&this->unk50;
        ClearTable(dst);
        Struct_140400180_e* e = 0;
        char* end = 0;
        char* ents = local.t.entries;
        if (ents) {
            end = (char*)&((Struct_LoadedAreaBound_unk70_el*)ents)[(unsigned long long)local.t.capacity];
            e = (Struct_140400180_e*)ents;
            while ((char*)e < end && !e->next)
                ++e;
        }
        char* stop = ents ? (char*)&((Struct_LoadedAreaBound_unk70_el*)ents)[(unsigned long long)local.t.capacity] : 0;
        while ((char*)e != stop) {
            BSTHashMap_unsigned_long_long_unsigned_short_Insert(dst, e, &e->slotMask, &slotActive);
            do
                ++e;
            while ((char*)e < end && !e->next);
        }
    }
    BSTScatterTable_clear_030f0(&local.t);
    core1_tlsAllocTag = prevTag;
}
