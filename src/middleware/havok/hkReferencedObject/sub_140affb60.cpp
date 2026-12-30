// name: hkbVariableBindingSet::initMemberOffsets  // src: LE_MAP (?initMemberOffsets@hkbVariableBindingSet@@AAEXAAUBinding@1@PAX@Z, matched by unique string "hkb.RoleAttribute")
// sub_140affb60 -- resolve a variable/attribute reference: fill indices into record p2, flag role attribute
#include "types/hkbVariableBindingSet.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_140affb60_pl: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140affb60_pl {
    unsigned char _pad_0[0x2];
    unsigned char flags;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140affb60_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140affb60_p2 {
    unsigned char _pad_0[0x10];
    int memberOffset;                          // 10  src: GUESS (medium)
    int elementOffset;                          // 14  src: GUESS (medium)
    unsigned char _pad_18[0xA];
    unsigned char memberType;  // 22  src: GUESS (medium)
    unsigned char _pad_23[0x1];
    unsigned char isOutput;  // 24  src: GUESS (medium)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_140affb60_p2) == 0x28, "Struct_140affb60_p2 layout");
}
extern "C" long long hkbUtils_findMemberByPath(long long rootObject, unsigned long long key, unsigned char* out1, void* out2, void* out3, int** out4);  // 140aeff80
extern "C" long long* hkClassMember_getAttribute(unsigned long long a, const char* name);  // 140ab1130
extern "C" void sub_140affb60(hkbVariableBindingSet* self, Struct_140affb60_p2* rec /* src: GUESS (low) */, long long rootObject /* src: GUESS (medium) */) {
    union {
        unsigned char b;
        char b_room[0x10];
    };  // stackobj: retail rsp0+0x10 next 0x18 room 0x18; sub_140aeff80 touches 0x4 through it
    int* l20 = 0;
    unsigned long long l18[2];
    l18[0] = 0;
    long long l1 = hkbUtils_findMemberByPath(rootObject, *(unsigned long long*)rec & 0xfffffffffffffffeULL, &b, (unsigned long long*)rec + 1, l18, &l20);
    if (l1 == 0) {
        rec->memberOffset = 0xffffffffu;
        return;
    }
    if (l20 == 0) {
        rec->memberOffset = ((int)l1 - (int)rootObject) + 1;
    } else {
        rec->memberOffset = ((int)(long long)l20 - (int)rootObject) + 1;
        rec->elementOffset = ((int)l1 - *l20) + 1;
    }
    rec->memberType = b;
    rec->isOutput = 0;
    long long* pl = hkClassMember_getAttribute(l18[0], "hkb.RoleAttribute");
    if (pl != 0 && (((Struct_140affb60_pl*)(*pl))->flags & 0x10) != 0) {
        rec->isOutput = 1;
        self->hasOutputBinding = 1;
    }
}
