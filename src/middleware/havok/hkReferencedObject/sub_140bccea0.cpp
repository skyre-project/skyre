// name: BShkbAnimationGraph::UseContextEventQueue  // src: LE_MAP (?UseContextEventQueue@BShkbAnimationGraph@@AAEXABVhkbContext@@PAV?$BSScrapArray@U?$BSTTuple@VBSFixedStringCI@@V1@@@@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bccea0: processes queued events on an object and appends entries to an output array.
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/Struct_140acfc70.h"
#include "types/BShkbAnimationGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bccea0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bccea0_unk00 {
    unsigned char _pad_0[0x80];
    char* eventQueue;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140bccea0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bccea0_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140bccea0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bccea0_a1 {
    unsigned char _pad_0[0x243];
    unsigned char isIgnoringEvents[0x5];  // 243  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bccea0_a1) == 0x248, "Struct_140bccea0_a1 layout");
}

namespace {
// Struct_140bccea0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bccea0_v18 {
    unsigned char _pad_0[0x8];
    unsigned char payload[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bccea0_v18) == 0x10, "Struct_140bccea0_v18 layout");
}

namespace {
// Struct_140bccea0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bccea0_unk08_el {
    unsigned char tag[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140bccea0_unk08_el) == 0x10, "Struct_140bccea0_unk08_el layout");
}

namespace {
// Struct_140bccea0_v6_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bccea0_v6_2 {
    unsigned char _pad_0[0xC];
    unsigned char head[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bccea0_v6_2) == 0x10, "Struct_140bccea0_v6_2 layout");
}

namespace {
// Struct_140bccea0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bccea0_src {
    unsigned char _pad_0[0x8];
    char* payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bccea0_src) == 0x10, "Struct_140bccea0_src layout");
}

namespace {
// Struct_140bccea0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bccea0_obj {
    unsigned char _pad_0[0x10];
    unsigned long long text;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bccea0_obj) == 0x18, "Struct_140bccea0_obj layout");
}

namespace {
// Struct_140bccea0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bccea0_v7 {
    unsigned char _pad_0[0x10];
    char* idTable;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char idHashMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bccea0_v7) == 0x28, "Struct_140bccea0_v7 layout");
}

namespace {
// Struct_140bccea0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bccea0_a2 {
    long long unk00;  // 00
    unsigned char _pad_8[0x10];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140bccea0_a2) == 0x20, "Struct_140bccea0_a2 layout");
}

namespace {
// Struct_140bccea0_a3_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140bccea0_a3::unk08; class not known)
struct Struct_140bccea0_a3_unk08 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bccea0_a3_unk08) == 0x18, "Struct_140bccea0_a3_unk08 layout");
}

namespace {
// Struct_140bccea0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bccea0_a3 {
    unsigned char _pad_0[0x8];
    Struct_140bccea0_a3_unk08* events;   // 08  src: GUESS (medium)
    unsigned int eventCapacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int eventCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bccea0_a3) == 0x20, "Struct_140bccea0_a3 layout");
}

namespace {
// Struct_140bccea0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bccea0_v6 {
    unsigned char _pad_0[0x14];
    int eventCount;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bccea0_v6) == 0x18, "Struct_140bccea0_v6 layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141b58020[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

struct IAllocatorFunctor;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void hkbBehaviorGraph_handleEvents(long long behaviorGraph, long long context, long long* eventQueue);  // 140acd4b0
extern "C" void hkbUtils_removeDuplicateEvents(void* self);  // 140af0470
extern "C" void hkbEventQueue_enqueueAll(void* dst, void* src, long long arg3);  // 140afdba0
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* self, long long idx, long long defaultVal);  // 140aa6960
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void* self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0

namespace {
typedef void (*Free)(void*, void*, unsigned);

struct FStr {
    char* p;
    FStr(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
    ~FStr() { BSFixedString_Release(&p); }
};

struct Queue {
    char* data;
    unsigned cap;
    unsigned head;
    unsigned pad;
    unsigned count;
    Struct_140bccea0_v7* ptr;
    char flag;
    Queue() : data(0), cap(0), head(0), pad(0), count(0), ptr(0), flag(0) {}
    ~Queue() {
        ptr = 0;
        flag = 0;
        unsigned v19 = cap;
        if (v19) {
            char* v20 = data;
            char* mm = ((char**)TlsGetValue(hkMemoryRouter_s_memoryRouter))[0xb];
            ((Free)(*(void***)mm)[2])(mm, v20, 0x18 * v19);
        }
    }
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140bccea0(Struct_140bccea0_a1* self /* src: GUESS (medium) */, Struct_140acfc70* context, Struct_140bccea0_a3* eventQueue /* src: GUESS (medium) */) {
    BShkbAnimationGraph* const self_ = (BShkbAnimationGraph*)self;
    Struct_140bccea0_v6* queue = (Struct_140bccea0_v6*)(long long)context->unk18;
    if (!queue) {
        queue = (Struct_140bccea0_v6*)((Struct_140bccea0_unk00*)context->character)->eventQueue;
        if (!queue)
            return;
    }
    if (*(char*)&self->isIgnoringEvents) {
        *(long long*)((Struct_140bccea0_v6_2*)queue)->head = 0;
        queue->eventCount = 0;
        return;
    }
    Queue q;
    unsigned short innerIndex = 0;
    int unk14 = queue->eventCount;
    if (unk14) {
        do {
            if (innerIndex >= 5u)
                break;
            hkbUtils_removeDuplicateEvents(queue);
            if (eventQueue)
                hkbEventQueue_enqueueAll(&q, queue, 0);
            hkbBehaviorGraph_handleEvents(*(long long*)&self_->behaviorGraph, (long long)context, (long long*)queue);
            ++innerIndex;
            unk14 = queue->eventCount;
        } while (unk14);
        if (unk14) {
            *(long long*)((Struct_140bccea0_v6_2*)queue)->head = 0;
            queue->eventCount = 0;
        }
    }
    if (eventQueue)
        hkbUtils_removeDuplicateEvents(&q);
    int count = q.count;
    if (count) {
        int head = q.head;
        do {
            if (!eventQueue)
                break;
            struct {
                int idx;
                int pad;
                char* obj;
            } eventRecord;
            {
                Struct_140bccea0_src* src = (Struct_140bccea0_src*)&((Struct_140bccea0_data_el*)q.data)[head++];
                eventRecord.idx = ((int*)src)[0];
                eventRecord.pad = ((int*)src)[1];
                eventRecord.obj = src->payload;
            }
            if (head == (int)q.cap)
                head = 0;
            q.head = head;
            q.count = --count;
            unsigned index;
            Struct_140bccea0_v7* ptr = q.ptr;
            if (ptr) {
                if (q.flag) {
                    index = eventRecord.idx;
                    if (eventRecord.idx >= 0) {
                        index = (unsigned)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&ptr->idHashMap, eventRecord.idx + 1, -1);
                        count = q.count;
                        head = q.head;
                    }
                } else {
                    index = eventRecord.idx;
                    if (eventRecord.idx >= 0)
                        index = ((unsigned*)ptr->idTable)[eventRecord.idx];
                }
            } else {
                index = eventRecord.idx;
            }
            if (index < self_->projectDBData->eventNames.size) {
                const char* eventName;
                if (eventRecord.obj)
                    eventName = (const char*)(((Struct_140bccea0_obj*)eventRecord.obj)->text & 0xfffffffffffffffeull);
                else
                    eventName = str_Empty_19;
                FStr s(eventName);
                if (!eventName)
                    BSFixedString_assign_b11e0(&s.p, (char**)InputEvent_QUserEvent_7eed0());
                char* data = (char*)self_->projectDBData->eventNames.data;
                void* fn[2];
                fn[0] = vtbl_1417efb40;
                fn[1] = eventQueue;
                unsigned slotIndex = BSTArrayBase_AddUninitialized((unsigned*)&eventQueue->eventCount, (IAllocatorFunctor*)fn, eventQueue->eventCapacity, 0x10);
                fn[0] = vtbl_1417e1408;
                if (slotIndex != 0xffffffffu) {
                    Struct_140bccea0_v18* unk00 = (Struct_140bccea0_v18*)((Struct_140bccea0_unk08_el*)eventQueue->events)[slotIndex].tag;
                    BSFixedString_ctor_b1040((void**)unk00, &((void**)data)[index]);
                    BSFixedString_ctor_b1040((void**)&unk00->payload, (void* const*)&s.p);
                }
                count = q.count;
                head = q.head;
            }
        } while (count);
    }
}
