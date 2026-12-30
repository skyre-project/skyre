// name: hkbWorld::notifyListenersOfEvents  // src: HAVOK_SDK (declared in hkbWorld.h (character, eventQueue, raisedBySdk); each listener's slot 5 for each event in the ring buffer)
// locals: src: GUESS (confidence: medium) (named from their use)
// Locked iteration over per-slot 24-byte ring entries, dispatching each through vtable+0x28.
#include "types/hkbWorld.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>

namespace {
// Struct_140adb300_buffer: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140adb300_buffer {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_140adb300_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140adb300_owner {
    unsigned char _pad_0[0x10];
    char* idArray;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140adb300_owner) == 0x18, "Struct_140adb300_owner layout");
}

namespace {
// Struct_140adb300_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140adb300_ent {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140adb300_ent) == 0x18, "Struct_140adb300_ent layout");
}

namespace {
// Struct_140adb300_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140adb300_v17 {
    unsigned char _pad_0[0x18];
    void* lock;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140adb300_v17) == 0x20, "Struct_140adb300_v17 layout");
}

namespace {
// Struct_140adb300_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140adb300_v5 {
    unsigned char _pad_0[0x18];
    void* lock;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140adb300_v5) == 0x20, "Struct_140adb300_v5 layout");
}

extern "C" char* sub_140ad18a0(char* a);
extern "C" void hkbEventQueue_dtor(void** self);  // 140ad18d0
extern "C" void hkbEventQueue_enqueueAll(void* self, void* a);  // 140afdba0
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* self, int idx, unsigned long long n);  // 140aa6960

namespace {
struct Iter {
    char* data;
    int size;
    int idx;
    int pad;
    unsigned int count;
    char* owner;
    unsigned char flag;
};
}

struct Opaque_140adb300_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140adb300(hkbWorld* self, void* character, Opaque_140adb300_a3* eventQueue, unsigned char raisedBySdk) {
    Struct_140adb300_v5* unk140 = (Struct_140adb300_v5*)self->workingData;
    if (unk140) {
        CRITICAL_SECTION* cs = (CRITICAL_SECTION*)unk140->lock;
        if (cs) EnterCriticalSection(cs);
    }
    int innerIndex = 0;
    if (self->listenerCount > 0) {
        unsigned long long listenerOffset = 0;
        do {
            Iter it;
            sub_140ad18a0((char*)&it);
            it.owner = 0;
            it.flag = 0;
            hkbEventQueue_enqueueAll(&it, eventQueue);
            while (it.count) {
                char buffer[24];
                *(__m128*)&((Struct_140adb300_buffer*)buffer)->unk08 = _mm_setzero_ps();
                *(int*)buffer = -1;
                int index = it.idx + 1;
                if (index == it.size) index = 0;
                Struct_140adb300_ent* ent = &((Struct_140adb300_ent*)it.data)[it.idx];
                *(__m128*)buffer = *(__m128*)ent;
                ((Struct_140adb300_buffer*)buffer)->unk10 = ent->unk10;
                it.count = it.count - 1;
                it.idx = index;
                int r;
                if (it.owner) {
                    if (it.flag) {
                        r = *(int*)buffer;
                        if (*(int*)buffer >= 0)
                            r = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(it.owner + 0x20, *(int*)buffer + 1, 0xFFFFFFFFFFFFFFFFULL);
                    } else {
                        r = *(int*)buffer;
                        if (*(int*)buffer >= 0)
                            r = ((int*)(((Struct_140adb300_owner*)it.owner)->idArray))[*(int*)buffer];
                    }
                } else {
                    r = *(int*)buffer;
                }
                *(int*)buffer = r;
                char* tbl = (char*)self->listeners;
                char* obj = *(char**)(tbl + listenerOffset);
                (*(void (**)(void*, void*, void*, unsigned int))(*(char**)obj + 0x28))(obj, character, buffer, raisedBySdk);
            }
            it.owner = 0;
            it.flag = 0;
            hkbEventQueue_dtor((void**)&it);
            ++innerIndex;
            listenerOffset += 8;
        } while (innerIndex < self->listenerCount);
    }
    Struct_140adb300_v17* eventLock = (Struct_140adb300_v17*)self->workingData;
    if (eventLock) {
        CRITICAL_SECTION* cs2 = (CRITICAL_SECTION*)eventLock->lock;
        if (cs2) LeaveCriticalSection(cs2);
    }
}
