// name: hkbStateMachine::collectTransitionsInList  // src: GUESS (confidence: medium) (goes through one transition list (the wildcards for -1) and adds those that the event and their conditions allow)
// sub_140af56f0 -- scan one candidate list (entries of 0x48 bytes; the main list at +0xa0 when sel == -1, else the
#include "types/Struct_140c40020.h"
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "types/hkbStateMachine.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af56f0_rec: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_rec {
    unsigned char _pad_0[0x50];
    char* transitions;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140af56f0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_unk00 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140af56f0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_data_el {
    unsigned char transitionInfo[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140af56f0_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_x50 {
    unsigned char _pad_0[0x10];
    char* transitions;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140af56f0_sel: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_sel {
    unsigned char _pad_0[0x50];
    char* transitions;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140af56f0_unk34: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_unk34 {
    unsigned char _pad_0[0x70];
    signed char isEnabled;  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140af56f0_x58: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_x58 {
    unsigned char _pad_0[0xB0];
    char* nodeMaps;  // B0  src: GUESS (low)
};
}

namespace {
// Struct_140af56f0_x10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_x10_el {
    unsigned char transitionInfo[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140af56f0_out_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af56f0_out_el {
    unsigned char transitionRef[0x6];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140af56f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af56f0_out {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af56f0_out) == 0x10, "Struct_140af56f0_out layout");
}

namespace {
// Struct_140af56f0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af56f0_other {
    unsigned char _pad_0[0x40];
    short priority;                        // 40  src: GUESS (medium)
    unsigned short transitionFlags;               // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af56f0_other) == 0x44, "Struct_140af56f0_other layout");
}

namespace {
// Struct_140af56f0_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af56f0_ent {
    unsigned char _pad_0[0x28];
    void* condition;                        // 28  src: GUESS (medium)
    int eventId;                          // 30  src: GUESS (medium)
    int toStateId;                          // 34  src: GUESS (medium)
    int nestedStateId;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    short priority;                        // 40  src: GUESS (medium)
    unsigned short transitionFlags;               // 42  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140af56f0_ent) == 0x48, "Struct_140af56f0_ent layout");
}

namespace {
// Struct_140af56f0_flags: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af56f0_flags {
    long long flagBytes;                    // 00  src: GUESS (medium)
    long long flagCount;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af56f0_flags) == 0x10, "Struct_140af56f0_flags layout");
}

namespace {
// Struct_140af56f0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af56f0_list {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140af56f0_list) == 0x20, "Struct_140af56f0_list layout");
}
namespace {
struct ArrData {
    long long data;
    unsigned int size;
    unsigned int cap;
};
}  // namespace

extern "C" void hkbStateMachine_reserveTransitionIntervals(hkbStateMachine* self, hkbStateMachine__TransitionInfoArray* a, char* b);  // 140af4f70
extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine*, int, long long);  // 140af4a30
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void*, long long, long long);  // 140aa6960
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" void sub_140af56f0(hkbStateMachine* self, hkbStateMachine* otherMachine /* src: GUESS (medium) */, short sel, int eventId /* src: GUESS (medium) */, int toStateId /* src: GUESS (medium) */, char ignoreEvents /* src: GUESS (medium) */, char ignoreToState /* src: GUESS (medium) */, char requireFlag /* src: GUESS (medium) */, Struct_140c40020* context /* src: GUESS (medium) */, Struct_140af56f0_out* out) {
    hkbStateMachine__TransitionInfoArray* list;
    Struct_140af56f0_flags* flags;
    if (sel == -1) {
        list = self->wildcardTransitions;
        flags = (Struct_140af56f0_flags*)&self->wildcardTransitionFlags;
    } else {
        flags = (Struct_140af56f0_flags*)&self->transitionFlags;
        list = (hkbStateMachine__TransitionInfoArray*)((Struct_140af56f0_sel*)(((char**)self->states.data)[(long long)sel]))->transitions;
    }
    if (list != 0) {
        hkbStateMachine_reserveTransitionIntervals(self, list, (char*)flags);
        int i = 0;
        if (0 < list->transitions.size) {
            do {
                long long idx = i;
                Struct_140af56f0_ent* ent = &((Struct_140af56f0_ent*)list->transitions.data)[idx];
                bool bVar;
                if ((int)flags->flagCount == 0 || (*(unsigned char*)(idx + flags->flagBytes) & 1) != 0)
                    bVar = true;
                else
                    bVar = false;
                if ((ignoreToState != 0 || ent->toStateId == toStateId) &&
                    (*(char*)&((Struct_140af56f0_unk34*)(((char**)self->states.data)[(long long)hkbStateMachine_getStateIndex(self, ent->toStateId, 0)]))->isEnabled != 0) &&
                    (requireFlag == 0 ||
                     ((ent->transitionFlags & 0x800) != 0 &&
                      (self->currentStateID != ent->toStateId || (ent->transitionFlags & 0x200) != 0)))) {
                    unsigned short fl = ent->transitionFlags;
                    long long* obj;
                    bool c1 = ignoreEvents != 0 || ent->eventId == eventId;
                    bool c2 = eventId != -1 &&
                              ((eventId == self->returnToPreviousStateEventID && ent->toStateId == self->previousStateID &&
                                self->previousStateID != self->currentStateID && (fl & 0x40) == 0) ||
                               (eventId == self->randomTransitionEventID && -1 < (char)fl));
                    if (((fl & 1) == 0 || bVar) && (fl & 0x20) == 0 && ((c1 || c2) && ((fl & 0x1000) == 0 || (otherMachine != nullptr && ent->nestedStateId == otherMachine->currentStateID))) &&
                        ((obj = (long long*)ent->condition, obj == 0) || (fl & 0x100) != 0 ||
                         ((char)(*(char (**)(void*, void*))(*obj + 0x18))(obj, context) != 0))) {
                        if ((int)((long long*)out)[1] != 0) {
                            short* rec = (short*)*(long long*)out;
                            Struct_140af56f0_other* other;
                            if (*rec == -1) {
                                hkbStateMachine* o = self;
                                if (rec[2] != -1)
                                    o = (hkbStateMachine*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(((Struct_140af56f0_x58*)(((Struct_140af56f0_unk00*)context->character)->behaviorGraph))->nodeMaps + 0x50, rec[2], 0);
                                other = (Struct_140af56f0_other*)&((Struct_140af56f0_data_el*)o->wildcardTransitions->transitions.data)[(long long)rec[1]];
                            } else {
                                other = (Struct_140af56f0_other*)&((Struct_140af56f0_x10_el*)(((Struct_140af56f0_x50*)(((Struct_140af56f0_rec*)(((char**)self->states.data)[(long long)*rec]))->transitions))->transitions))[(long long)rec[1]];
                            }
                            if (ent->priority <= other->priority) {
                                if (other->priority != ent->priority) goto next;
                                if ((other->transitionFlags & 2) == 0) {
                                chk:
                                    if ((other->transitionFlags & 0x4000) == 0) goto next;
                                } else {
                                    long long base;
                                    if (*(short*)*(long long*)out == -1)
                                        base = (long long)self->wildcardTransitionFlags.data;
                                    else
                                        base = (long long)self->transitionFlags.data;
                                    if ((*(unsigned char*)(((short*)*(long long*)out)[1] + base) & 2) != 0) goto chk;
                                }
                                if (((ent->transitionFlags & 2) != 0 && (*(unsigned char*)(idx + flags->flagBytes) & 2) == 0) ||
                                    (ent->transitionFlags & 0x4000) != 0)
                                    goto add;
                            }
                            out->count = 0;
                        }
                    add:
                        if ((unsigned int)out->count == (out->capacityFlags & 0x3fffffff))
                            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)out, 6);
                        unsigned short* np = (unsigned short*)&((Struct_140af56f0_out_el*)(*(long long*)out))[(long long)(int)((long long*)out)[1]];
                        if (np != 0) {
                            np[0] = 0xfffe;
                            np[1] = 0xffff;
                            np[2] = 0xffff;
                        }
                        short* sp = (short*)&((Struct_140af56f0_out_el*)(*(long long*)out))[(long long)(int)((long long*)out)[1]];
                        out->count = (int)((long long*)out)[1] + 1;
                        sp[0] = sel;
                        sp[1] = i;
                    }
                }
            next:
                i = i + 1;
            } while (i < list->transitions.size);
        }
    }
}
