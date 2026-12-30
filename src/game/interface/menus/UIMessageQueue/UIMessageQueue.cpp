// UIMessageQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UIMessageQueue.h
#include "types/BSTMessageQueue.h"
#include "polymorphic_object.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "scrap_event_source_helpers.h"
#include "types/HUDData.h"
#include "mem_tag_scope_field64.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/_nested.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_14116e030_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14116e030_this_el {
    unsigned char _pad_0[0x10];
    unsigned char message[0x10];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14116e030_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116e030_slotPtr {
    void* message;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116e030_slotPtr) == 0x8, "Struct_14116e030_slotPtr layout");
}

namespace {
// Struct_14116e030_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116e030_entry {
    void* unk00;                        // 00
    char unk08;                         // 08
    char isPooled;                         // 09  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14116e030_entry) == 0x10, "Struct_14116e030_entry layout");
}

namespace {
// Struct_14116e1b0_objArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116e1b0_objArray {
    void* objects;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14116e1b0_objArray) == 0x18, "Struct_14116e1b0_objArray layout");
}

namespace {
// Struct_14116e1b0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116e1b0_bucket {
    void* key;                        // 00  src: GUESS (medium)
    void* objArray;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116e1b0_bucket) == 0x18, "Struct_14116e1b0_bucket layout");
}
using namespace h11;
extern "C" void BSFixedString_assign_b11e0(void* ev, void* src);  // 140eb11e0
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void BSFixedString_ctor_b1040(void* ev, void* a);  // 140eb1040
extern "C" void BSFixedString_Release(void* ev);  // 140eb1100
namespace {
struct Evt : MMObj {
    char base[8];
    int type;
    void* data;
    bool inlineStorage;
    Evt() {
        BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0());
        type = 0xe;
        data = 0;
        inlineStorage = true;
    }
};
typedef char (*SinkPost)(void* sink, Evt** ev);
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned*, void*);  // 140ce25f0
extern "C" unsigned int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
// class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct TagScope_1409354b0 {
    unsigned* slot;  // src: GUESS (medium) (TLS tag word pointer)
    unsigned old;  // src: GUESS (medium) (saved tag value)
    TagScope_1409354b0(unsigned* p, unsigned v) : slot(p), old(*p) { *p = v; }
    ~TagScope_1409354b0() { *slot = old; }
};
}
// class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct TagScope_140935c20 {
    unsigned* p;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope_140935c20(unsigned* q /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : p(q), old(*q) { *q = v; }
    ~TagScope_140935c20() { *p = old; }
};
}
namespace {
// Struct_140935cc0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140935cc0_blk {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_140935cc0_blk) == 0x76C, "Struct_140935cc0_blk layout");
}
// class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct TagScope_140935cc0 {
    int* slot;
    int old;
    TagScope_140935cc0(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140935cc0() { *slot = old; }
};
}
// class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct TagScope_140936150 {
    unsigned* slot;
    unsigned old;
    TagScope_140936150(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140936150() { *slot = old; }
};
}
// class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct TagScope_14094ac40 {
    int* slot;
    int old;
    TagScope_14094ac40() {
        slot = (int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x46;
    }
    ~TagScope_14094ac40() { *slot = old; }
};
}
namespace {
// Struct_14116df10_Obj_self: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_14116df10_Obj_self {
    unsigned char _pad_0[0x350];
    unsigned char unk350[0x4];          // 350
    unsigned int unk354;                // 354
    unsigned int unk358;                // 358
    unsigned int unk35C;                // 35C
    unsigned char _pad_360[0x10];
    char* unk370;  // 370
    unsigned char _pad_378[0x8];
    unsigned char unk380[0x8];  // 380
};
static_assert(sizeof(Struct_14116df10_Obj_self) == 0x388, "Struct_14116df10_Obj_self layout");
}
struct UIMessageQueue;
extern "C" void BSFixedString_Release_Thunk_b3050(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
extern "C" void sub_14116c7c0(void* self);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" char vtbl_141a99f18[];
namespace {
struct Base {
    char pad[8];
    void* vt;
    __forceinline ~Base() {
        vt = vtbl_141a99f18;
    }
};

struct Obj : Base {
    __forceinline ~Obj() {
        Struct_14116df10_Obj_self* self = (Struct_14116df10_Obj_self*)this;
        char* entry = self->unk370;  // src: GUESS (medium) first slot entry array
        unsigned remaining;  // src: GUESS (medium) entries left to visit
        if (entry) {
            remaining = self->unk354;
            if (remaining) {
                do {
                    --remaining;
                    if (*(void**)&((clib::BSTArray<void>*)entry)->size) {
                        clib::BSTArray<void>* inner = (clib::BSTArray<void>*)*(char**)&((clib::BSTArray<void>*)entry)->capacity;  // src: GUESS (medium) owned sub-object
                        if (inner) {
                            if (*(void**)inner) {
                                BSTArrayHeapAllocator_Deallocate(inner);
                                inner->size = 0;
                            } else {
                                BSTArrayBase_dtor_e0ca0(&inner->size);
                            }
                            BSTArrayHeapAllocator_dtor(inner);
                            ((void (*)(void*, unsigned long long))operator_delete_sized)(inner, 0x18);
                        }
                        *(void**)&((clib::BSTArray<void>*)entry)->size = 0;
                        BSFixedString_Release(entry);
                    }
                    entry += 0x18;
                } while (remaining);
                remaining = self->unk354;
            }
        } else {
            self->unk354 = 0;
            remaining = 0;
        }
        self->unk358 = remaining;
        self->unk35C = remaining;
        CRT_EHVectorDestructorIterator(self->unk380, 0x20, 0x40, BSFixedString_Release_Thunk_b3050);
        sub_14116c7c0(self->unk350);
    }
};
}
namespace {
// Struct_14116e0d0_entries_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14116e0d0_entries_h {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_14116e0d0_queue: a record only this function uses, as far as it is known; src: SHAPE (used as UIMessageQueue by the code it comes from or goes to, field names from there)
struct Struct_14116e0d0_queue {
    unsigned char _pad_0[0x8];
    unsigned char messages[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char lock[0x328];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                         // 338  src: GUESS (medium)
    unsigned char _pad_33C[0x4];
    unsigned int index;  // 340  src: GUESS (low)
};
static_assert(sizeof(Struct_14116e0d0_queue) == 0x344, "Struct_14116e0d0_queue layout");
}
namespace {
// Struct_14116e0d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116e0d0_entry {
    long long menuName;                    // 00  src: GUESS (medium)
    int messageType;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14116e0d0_entry) == 0x10, "Struct_14116e0d0_entry layout");
}
extern "C" long long BSFixedString_length(void* self);

// sub_1401b47f0  name: UIMessageQueue::AddMessage  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401b47f0 -- post an event to a sink: up to 64 events are built in an inline pool
// inside the owner; once the pool is full a heap event is created instead (and released
// again if the sink refuses it).
void UIMessageQueue::AddMessage(void* src /* src: GUESS (low) */, int type /* src: GUESS (low) */, IUIMessageData* data /* src: GUESS (low) */) {
    SKD_FN(1401b47f0);
    unsigned n = *(unsigned*)&this->poolUsed;  // src: GUESS (medium) (queue count, compared against pool size 0x40)
    if (n < 0x40) {
        // Inline pool: events live in a 0x20-byte array starting at offset 0x1c.
        Evt* ev = (Evt*)ARRAY_ELEMENT(Struct_Holder_cap_el, this, (n + 0x1c));  // src: GUESS (medium) (pool slot)
        BSFixedString_assign_b11e0(ev, src);
        ev->type = type;
        ev->data = data;
        ev->inlineStorage = true;
        Evt* slot = (Evt*)ARRAY_ELEMENT(Struct_Holder_cap_el, this, ((unsigned long long)this->poolUsed + 0x1c));  // src: GUESS (medium) (pool slot passed to sink)
        void* sink = &this->messages;  // src: GUESS (medium) (embedded sink object)
        ((BSTMessageQueue*)sink)->Push((void*)&slot);
        (*(unsigned*)&this->poolUsed)++;
    } else {
        // Pool full: fall back to a heap event, freed again if the sink rejects it.
        Evt* ev = new Evt();  // src: GUESS (medium) (heap event)
        Evt* slot = ev;  // src: GUESS (medium) (event handed to sink)
        BSFixedString_assign_b11e0(ev, src);
        ev->type = type;
        ev->data = data;
        ev->inlineStorage = false;
        void* sink = &this->messages;  // src: GUESS (medium) (embedded sink object)
        if (!((BSTMessageQueue*)sink)->Push((void*)&slot)) {
            if (slot) {
                BSFixedString_Release(slot);
                operator_delete_sized(slot, 0x20);
            }
        }
    }
}

// sub_14116e030  name: UIMessageQueue::ProcessCommands  // src: COMMONLIB (CommonLibSSE-po3)
// Loop over 0x40 slot table at this+0x10+(i+0x1c)*0x20: release/clear entries, then zero count at +0x378.
long long UIMessageQueue::ProcessCommands() {
    SKD_FN(14116e030);
    unsigned slot = 0;  // src: GUESS (medium)
    long long lastResult;  // src: GUESS (low)
    if (this->poolUsed) {
        while (1) {
            if (slot >= 0x40) {
                break;
            }
            Struct_14116e030_slotPtr* slotPtr = (Struct_14116e030_slotPtr*)&((Struct_14116e030_this_el*)this)[(unsigned long long)(slot + 0x1c)].message[0];  // src: GUESS (medium)
            Struct_14116e030_entry* entry = (Struct_14116e030_entry*)slotPtr->message;  // src: GUESS (medium)
            if (!entry) {
                goto clear;
            }
            if (!entry->isPooled) {
                lastResult = (long long)((PolymorphicObject*)entry)->DeletingDtor(1);
            clear:
                slotPtr->message = 0;
            } else {
                entry->unk08 = 0;
            }
            ++slot;
            if (slot >= this->poolUsed) {
                break;
            }
        }
    }
    this->poolUsed = 0;
    return lastResult;  // src: GUESS (low)
}

// sub_14116e1b0  name: UIMessageQueue::CreateUIMessageData  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14116e1b0 -- look `*key` up in the hash map at +0x370 (bucket stride 0x18, count@+0x354,
// sentinel@+0x360); the value is an array of object pointers. Claim and return the first object whose
// "in use" byte (+8) is clear (setting it), or 0.
HUDData* UIMessageQueue::CreateUIMessageData(void** key /* src: GUESS (medium) */) {
    SKD_FN(14116e1b0);
    unsigned hash = 0;  // src: GUESS (medium) (filled by the CRC32 hash of *key)
    HUDData* claimed = 0;  // src: GUESS (high) (returned object, or 0 if none claimed)
    Struct_14116e1b0_objArray* objArray;  // src: GUESS (medium) (array of object pointers for the bucket)
    void** cursor;  // src: GUESS (medium) (walks objArray)
    Struct_14116e1b0_bucket* bucket;  // src: GUESS (medium) (current bucket in the table)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* bucketTable = (char*)this->messageDataPools.entries;  // src: GUESS (medium)
    if (bucketTable) {
        bucket = &((Struct_14116e1b0_bucket*)bucketTable)[(unsigned long long)(((int)this->messageDataPools.capacity - 1U) & hash)];
        if (bucket->next != 0) {
            void* keyValue = *key;  // src: GUESS (medium)
            do {
                if (bucket->key == keyValue) goto found;
                bucket = (Struct_14116e1b0_bucket*)bucket->next;
            } while (bucket != this->messageDataPools.sentinel);
        }
    }
    return nullptr;
found:
    objArray = (Struct_14116e1b0_objArray*)bucket->objArray;
    if (!objArray) return nullptr;
    // count of 0 means empty array: start cursor at null
    cursor = (objArray->count == 0) ? 0 : (void**)objArray->objects;
    while (claimed == 0) {
        unsigned count = objArray->count;  // src: GUESS (medium)
        void** arrEnd = (count == 0) ? 0 : (void**)(&((unsigned long long*)objArray->objects)[(unsigned long long)count]);  // src: GUESS (medium)
        if (cursor == arrEnd) return claimed;
        HUDData* obj = (HUDData*)*cursor;  // src: GUESS (medium)
        if (*(char*)&obj->unk08 == 0) {
            *(char*)&obj->unk08 = 1;  // claim: mark in use
            claimed = obj;
        }
        ++cursor;
    }
    return claimed;
}

// sub_1409354b0  name: UIMessageQueue::CreateAndQueueMessage  // src: GUESS (confidence: medium) (creates a message via CreateUIMessageData, sets type 0xD, queues it through AddMessage, returns it)
// sub_1409354b0: sets TLS tag word (+0x768) to 0x46 around a lookup and conditional insert, then restores it.
// static
HUDData* UIMessageQueue::CreateAndQueueMessage() {
    SKD_FN(1409354b0);
    char* tls = (char*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (thread-local storage base)
    TagScope_1409354b0 g((unsigned*)(tls + 0x768), 0x46);  // src: GUESS (medium) (RAII tag guard)
    HUDData* msg = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium) (CreateUIMessageData result)
    if (msg) {
        // store message type 0xD before queueing it
        msg->type = 0xd;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, msg);
    }
    return msg;
}

// sub_140935c20  name: UIMessageQueue::CreateAndAddMessage  // src: GUESS (confidence: medium) (creates HUDData via CreateUIMessageData, sets type 0x1F, then calls AddMessage; returns the created )
// sub_140935c20: TLS-tagged lookup at key DAT_1421a05c8+0x10; if found, set +0x10=0x1F and call sub_1401b47f0.
// static
HUDData* UIMessageQueue::CreateAndAddMessage() {
    SKD_FN(140935c20);
    unsigned* slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (low)
    TagScope_140935c20 g(slot, 0x46);  // src: GUESS (low)
    HUDData* hud = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
    if (hud) {
        hud->type = 0x1F;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, hud);  // src: GUESS (low)
    }
    return hud;  // src: GUESS (low)
}

// sub_140935cc0  name: UIMessageQueue::CreateAndQueueMessage  // src: GUESS (confidence: medium) (calls CreateUIMessageData, tags the result 0x21, then passes it to AddMessage; returns the record)
// TLS-tagged lookup: sets TLS+0x768 to 0x46, looks up a record, tags it 0x21 and dispatches on hit; restores the tag on exit.
// static
HUDData* UIMessageQueue::CreateAndQueueMessage_140935cc0() {
    SKD_FN(140935cc0);
    char** tlsArr = (char**)__readgsqword(0x58);  // src: GUESS (medium) TLS block table
    Struct_140935cc0_blk* blk = (Struct_140935cc0_blk*)tlsArr[g_tls_index];  // src: GUESS (medium) per-thread block
    TagScope_140935cc0 g((int*)&blk->memContext, 0x46);
    HUDData* hud = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium) lookup result
    if (hud) {
        hud->type = 0x21;  // tag the hit record before dispatch
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, hud);  // src: GUESS (low)
    }
    return hud;  // src: GUESS (low)
}

// sub_140936150  name: UIMessageQueue::CreateAndAddMessage  // src: GUESS (confidence: medium) (creates entry via CreateUIMessageData, sets type 0x20, passes it to AddMessage, restores TLS tag)
// Sets TLS tag 0x46, looks up an entry via sub_14116e1b0, and if found sets its +0x10 field to 0x20 and calls sub_1401b47f0; restores the tag on exit.
// static
HUDData* UIMessageQueue::CreateAndAddMessage_140936150() {
    SKD_FN(140936150);
    char* tls = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) thread-local base
    TagScope_140936150 g((unsigned*)(tls + 0x768), 0x46);  // src: GUESS (medium) RAII tag restore
    HUDData* result = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium) looked-up entry
    if (result) {
        result->type = 0x20;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, result);
    }
    return result;
}

// sub_14094ac40  name: UIMessageQueue::AddMessage wrapper  // src: GUESS (confidence: medium) (callee is known as UIMessageQueue::AddMessage)
// sub_14094ac40: set TLS tag word (+0x768) to 0x46 around a call to sub_1401b47f0, then restore it.
// static
void UIMessageQueue::AddMessage_14094ac40() {
    SKD_FN(14094ac40);
    TagScope_14094ac40 t;
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->levelUpMenu, 1, 0);
}

// sub_14116df10  name: UIMessageQueue::Shutdown  // src: GUESS (confidence: medium) (calls the embedded ~Obj body, then clears the singleton pointer DAT_1421a05c0)
// Destructor for the UI message queue holder: releases slot entries at +0x370, destroys sub-arrays, and resets the vtable and singleton pointer.
void UIMessageQueue::Shutdown() {
    SKD_FN(14116df10);
    Obj* obj /* src: GUESS (medium) queue holder being destroyed */ = (Obj*)this;
    obj->Obj::~Obj();
    g_pUIMessageQueue = 0;  // clears the singleton pointer
}

// sub_14116e0d0  name: UIMessageQueue::HasMessage  // src: GUESS (confidence: medium) (spin-locks the ring buffer at +0x10, scans 100 entries for a key/id match, returns found flag)
// Scans a 100-entry ring buffer under a spin lock at a1+0x10 for an entry matching (a2, a3); returns 1 if found.
long long UIMessageQueue::HasMessage(clib::BSFixedString* key /* src: GUESS (medium) */, int id /* src: GUESS (medium) */) {
    SKD_FN(14116e0d0);
    Struct_14116e0d0_queue* queue /* src: GUESS (medium) */ = (Struct_14116e0d0_queue*)this;
    char* entries = (char*)&queue->messages;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    // spin-lock acquire on queue+0x10
    while (_InterlockedCompareExchange((volatile long*)&queue->lock, 1, 0));
    _mm_mfence();
    int remaining = queue->count;  // src: GUESS (medium)
    unsigned index = queue->index;  // src: GUESS (medium)
    if (remaining) {
        for (;;) {
            --remaining;
            Struct_14116e0d0_entry* entry = (Struct_14116e0d0_entry*)*ARRAY_ELEMENT(char*, ((Struct_14116e0d0_entries_h*)entries)->entries, index);  // src: GUESS (medium)
            if ((!BSFixedString_length(key) || entry->menuName == (long long)key->data) && entry->messageType == id) {
                found = 1;
                break;
            }
            index = (index + 1) % 0x64;
            if (!remaining)
                break;
        }
    }
    _mm_mfence();
    // spin-lock release
    _InterlockedCompareExchange((volatile long*)&queue->lock, 0, 1);
    return found;  // src: GUESS (low)
}
