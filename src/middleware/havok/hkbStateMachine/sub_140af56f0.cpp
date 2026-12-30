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
    char* unk50;  // 50
};
}

namespace {
// Struct_140af56f0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_unk00 {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
}

namespace {
// Struct_140af56f0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_data_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_140af56f0_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_x50 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_140af56f0_sel: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_sel {
    unsigned char _pad_0[0x50];
    char* unk50;  // 50
};
}

namespace {
// Struct_140af56f0_unk34: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_unk34 {
    unsigned char _pad_0[0x70];
    signed char unk70;  // 70
};
}

namespace {
// Struct_140af56f0_x58: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_x58 {
    unsigned char _pad_0[0xB0];
    char* unkB0;  // B0
};
}

namespace {
// Struct_140af56f0_x10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af56f0_x10_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_140af56f0_out_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af56f0_out_el {
    unsigned char unk00[0x6];  // 00
};
}

namespace {
// Struct_140af56f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af56f0_out {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140af56f0_out) == 0x10, "Struct_140af56f0_out layout");
}

namespace {
// Struct_140af56f0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af56f0_other {
    unsigned char _pad_0[0x40];
    short unk40;                        // 40
    unsigned short unk42;               // 42
};
static_assert(sizeof(Struct_140af56f0_other) == 0x44, "Struct_140af56f0_other layout");
}

namespace {
// Struct_140af56f0_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af56f0_ent {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    int unk30;                          // 30
    int unk34;                          // 34
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    short unk40;                        // 40
    unsigned short unk42;               // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140af56f0_ent) == 0x48, "Struct_140af56f0_ent layout");
}

namespace {
// Struct_140af56f0_flags: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af56f0_flags {
    long long unk00;                    // 00
    long long unk08;                    // 08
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
        list = (hkbStateMachine__TransitionInfoArray*)((Struct_140af56f0_sel*)(((char**)self->states.data)[(long long)sel]))->unk50;
    }
    if (list != 0) {
        hkbStateMachine_reserveTransitionIntervals(self, list, (char*)flags);
        int i = 0;
        if (0 < list->transitions.size) {
            do {
                long long idx = i;
                Struct_140af56f0_ent* ent = &((Struct_140af56f0_ent*)list->transitions.data)[idx];
                bool bVar;
                if ((int)flags->unk08 == 0 || (*(unsigned char*)(idx + flags->unk00) & 1) != 0)
                    bVar = true;
                else
                    bVar = false;
                if ((ignoreToState != 0 || ent->unk34 == toStateId) &&
                    (*(char*)&((Struct_140af56f0_unk34*)(((char**)self->states.data)[(long long)hkbStateMachine_getStateIndex(self, ent->unk34, 0)]))->unk70 != 0) &&
                    (requireFlag == 0 ||
                     ((ent->unk42 & 0x800) != 0 &&
                      (self->currentStateID != ent->unk34 || (ent->unk42 & 0x200) != 0)))) {
                    unsigned short fl = ent->unk42;
                    long long* obj;
                    bool c1 = ignoreEvents != 0 || ent->unk30 == eventId;
                    bool c2 = eventId != -1 &&
                              ((eventId == self->returnToPreviousStateEventID && ent->unk34 == self->previousStateID &&
                                self->previousStateID != self->currentStateID && (fl & 0x40) == 0) ||
                               (eventId == self->randomTransitionEventID && -1 < (char)fl));
                    if (((fl & 1) == 0 || bVar) && (fl & 0x20) == 0 && ((c1 || c2) && ((fl & 0x1000) == 0 || (otherMachine != nullptr && ent->unk38 == otherMachine->currentStateID))) &&
                        ((obj = (long long*)ent->unk28, obj == 0) || (fl & 0x100) != 0 ||
                         ((char)(*(char (**)(void*, void*))(*obj + 0x18))(obj, context) != 0))) {
                        if ((int)((long long*)out)[1] != 0) {
                            short* rec = (short*)*(long long*)out;
                            Struct_140af56f0_other* other;
                            if (*rec == -1) {
                                hkbStateMachine* o = self;
                                if (rec[2] != -1)
                                    o = (hkbStateMachine*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(((Struct_140af56f0_x58*)(((Struct_140af56f0_unk00*)context->unk00)->unk58))->unkB0 + 0x50, rec[2], 0);
                                other = (Struct_140af56f0_other*)&((Struct_140af56f0_data_el*)o->wildcardTransitions->transitions.data)[(long long)rec[1]];
                            } else {
                                other = (Struct_140af56f0_other*)&((Struct_140af56f0_x10_el*)(((Struct_140af56f0_x50*)(((Struct_140af56f0_rec*)(((char**)self->states.data)[(long long)*rec]))->unk50))->unk10))[(long long)rec[1]];
                            }
                            if (ent->unk40 <= other->unk40) {
                                if (other->unk40 != ent->unk40) goto next;
                                if ((other->unk42 & 2) == 0) {
                                chk:
                                    if ((other->unk42 & 0x4000) == 0) goto next;
                                } else {
                                    long long base;
                                    if (*(short*)*(long long*)out == -1)
                                        base = (long long)self->wildcardTransitionFlags.data;
                                    else
                                        base = (long long)self->transitionFlags.data;
                                    if ((*(unsigned char*)(((short*)*(long long*)out)[1] + base) & 2) != 0) goto chk;
                                }
                                if (((ent->unk42 & 2) != 0 && (*(unsigned char*)(idx + flags->unk00) & 2) == 0) ||
                                    (ent->unk42 & 0x4000) != 0)
                                    goto add;
                            }
                            out->unk08 = 0;
                        }
                    add:
                        if ((unsigned int)out->unk08 == (out->unk0C & 0x3fffffff))
                            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)out, 6);
                        unsigned short* np = (unsigned short*)&((Struct_140af56f0_out_el*)(*(long long*)out))[(long long)(int)((long long*)out)[1]];
                        if (np != 0) {
                            np[0] = 0xfffe;
                            np[1] = 0xffff;
                            np[2] = 0xffff;
                        }
                        short* sp = (short*)&((Struct_140af56f0_out_el*)(*(long long*)out))[(long long)(int)((long long*)out)[1]];
                        out->unk08 = (int)((long long*)out)[1] + 1;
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
