// name: GMsgFormat::Evaluate  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 1 matched callees agree; declared void GMsgFormat::Evaluate(unsigned __int64))
// sub_140d71780 -- Scaleform GFx: resolve the neighbour links of the entry a2 in a small-vector of tagged entries
// (entry = 0x18 bytes {u32 type; obj/ptr @8; u8 len @0x10}; 16 inline at a1+0x60, rest at *(a1+0x48); count at a1+0x40).
// For a type-2 entry (an object `o`) it asks o->vf30() for a flag byte and then, per flag, searches the previous (bit 1
// and bit 0, via o->vf38) and next (bit 2, via o->vf48) entries for a usable name (type 0: raw {ptr,len}; type 2:
// the neighbour object's vf20() text unless sub_140d72b30 says it is empty), passing the first hit - or an empty view
// when none - to o. Bit 3 selects a neighbour object by o->vf58() mode (1 = previous, 2 = next, 3 = by ordinal vf60())
// and hands it to o->vf68(). Finally (also when the flag byte is 0) calls o->vf18() when the byte at o+0x10 is clear.
#include "types/GMsgFormat.h"

namespace {
// Struct_VSLOT_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VSLOT_a1_h {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60
};
}

namespace {
// Struct_ent_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ent_a0 {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
}

namespace {
// Struct_VSLOT_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VSLOT_a1_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140d71780_ret: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d71780_ret {
    unsigned char _pad_0[0x8];
    char* formatter;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d71780_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d71780_e {
    unsigned char _pad_0[0x8];
    char* text;                        // 08  src: GUESS (medium)
    unsigned char length;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140d71780_e) == 0x18, "Struct_140d71780_e layout");
}

namespace {
// Struct_140d71780_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d71780_o {
    unsigned char _pad_0[0x10];
    unsigned char isConverted;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d71780_o) == 0x11, "Struct_140d71780_o layout");
}

namespace {
// Struct_140d71780_e0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d71780_e0 {
    int entryType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* formatter;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d71780_e0) == 0x10, "Struct_140d71780_e0 layout");
}
extern "C" void sub_140d71780(GMsgFormat* msgFormat, unsigned long long entryIndex);
struct SV {
    const char* p;
    unsigned long long n;
};
extern "C" unsigned char IsSpace_72b30(SV* v);  // 140d72b30

typedef unsigned char (*FlagsFn)(void*);
typedef unsigned (*IntFn)(void*);
typedef SV* (*TextFn)(void*, SV*);
typedef void (*PutFn)(void*, SV*);
typedef void (*ObjFn)(void*, void*);
typedef void (*VoidFn)(void*);

#define VSLOT(obj, off, T) (*(T*)(*(char**)(obj) + (off)))

__forceinline static char* ent(char* a1, unsigned long long i) {
    return i >= 0x10 ? ((Struct_ent_a0*)a1)->unk48 + 0x18 * i - 0x180 : (char*)&((Struct_VSLOT_a1_el*)((Struct_VSLOT_a1_h*)a1)->unk60)[i];
}

extern "C" void sub_140d71780(GMsgFormat* msgFormat /* src: GUESS (medium) */, unsigned long long entryIndex /* src: GUESS (medium) */) {
    Struct_140d71780_e0* e0 = (Struct_140d71780_e0*)ent((char*)msgFormat, entryIndex);
    if (e0->entryType != 2)
        return;
    Struct_140d71780_o* o = (Struct_140d71780_o*)e0->formatter;
    unsigned char flags = VSLOT(o, 0x30, FlagsFn)(o);
    if (flags) {
        if (flags & 2) {
            unsigned long long j = entryIndex - 1;
            unsigned char found = 0;
            if (entryIndex != 0x100000000ull) {
                for (;;) {
                    if (found)
                        goto doneA;
                    Struct_140d71780_e* e = (Struct_140d71780_e*)ent((char*)msgFormat, j);
                    int t = *(int*)e;
                    if (t == 0) {
                        SV a, b;
                        a.p = b.p = e->text;
                        a.n = b.n = e->length;
                        if (!IsSpace_72b30(&a)) {
                            VSLOT(o, 0x38, PutFn)(o, &b);
                            found = 1;
                        }
                    } else if (t == 2) {
                        char* k = e->text;
                        SV stub;
                        if (VSLOT(k, 0x30, FlagsFn)(k) & 4) {
                            stub.p = "stub";
                            stub.n = 4;
                            VSLOT(o, 0x38, PutFn)(o, &stub);
                            found = 1;
                        } else if ((VSLOT(k, 0x30, FlagsFn)(k) & 8) && VSLOT(k, 0x58, IntFn)(k) == 2) {
                            stub.p = "stub";
                            stub.n = 4;
                            VSLOT(o, 0x38, PutFn)(o, &stub);
                            found = 1;
                        } else {
                            SV t1, t2;
                            sub_140d71780(msgFormat, j);
                            if (!IsSpace_72b30(VSLOT(k, 0x20, TextFn)(k, &t1))) {
                                VSLOT(o, 0x38, PutFn)(o, VSLOT(k, 0x20, TextFn)(k, &t2));
                                found = 1;
                            }
                        }
                    }
                    --j;
                    if (j == 0xffffffffull) {
                        if (found)
                            goto doneA;
                        break;
                    }
                }
            }
            {
                SV z;
                z.p = 0;
                z.n = 0;
                VSLOT(o, 0x38, PutFn)(o, &z);
            }
        }
    doneA:
        if (flags & 1) {
            unsigned long long j = entryIndex - 1;
            unsigned char found = 0;
            if (entryIndex != 0x100000000ull) {
                for (;;) {
                    if (found)
                        goto doneB;
                    Struct_140d71780_e* e = (Struct_140d71780_e*)ent((char*)msgFormat, j);
                    int t = *(int*)e;
                    if (t == 0) {
                        SV a, b;
                        a.p = b.p = e->text;
                        a.n = b.n = e->length;
                        if (!IsSpace_72b30(&a)) {
                            VSLOT(o, 0x38, PutFn)(o, &b);
                            found = 1;
                        }
                    } else if (t == 2) {
                        char* k = e->text;
                        SV t1, t2;
                        VSLOT(k, 0x30, FlagsFn)(k);
                        sub_140d71780(msgFormat, j);
                        if (!IsSpace_72b30(VSLOT(k, 0x20, TextFn)(k, &t1))) {
                            VSLOT(o, 0x38, PutFn)(o, VSLOT(k, 0x20, TextFn)(k, &t2));
                            found = 1;
                        }
                    }
                    --j;
                    if (j == 0xffffffffull) {
                        if (found)
                            goto doneB;
                        break;
                    }
                }
            }
            {
                SV z;
                z.p = 0;
                z.n = 0;
                VSLOT(o, 0x38, PutFn)(o, &z);
            }
        }
    doneB:
        if (flags & 4) {
            unsigned long long k2 = entryIndex + 1;
            unsigned char found = 0;
            unsigned long long n = (*(unsigned long long*)&msgFormat->Data);
            if (k2 < n) {
                for (;;) {
                    if (found)
                        goto doneC;
                    Struct_140d71780_e* e = (Struct_140d71780_e*)ent((char*)msgFormat, k2);
                    int t = *(int*)e;
                    if (t == 0) {
                        SV a, b;
                        a.p = b.p = e->text;
                        a.n = b.n = e->length;
                        if (!IsSpace_72b30(&a)) {
                            VSLOT(o, 0x48, PutFn)(o, &b);
                            found = 1;
                        }
                    } else if (t == 2) {
                        char* k = e->text;
                        SV t1, t2;
                        VSLOT(k, 0x30, FlagsFn)(k);
                        sub_140d71780(msgFormat, k2);
                        if (!IsSpace_72b30(VSLOT(k, 0x20, TextFn)(k, &t1))) {
                            VSLOT(o, 0x48, PutFn)(o, VSLOT(k, 0x20, TextFn)(k, &t2));
                            found = 1;
                        }
                    }
                    ++k2;
                    if (k2 >= n) {
                        if (found)
                            goto doneC;
                        break;
                    }
                }
            }
            {
                SV z;
                z.p = 0;
                z.n = 0;
                VSLOT(o, 0x48, PutFn)(o, &z);
            }
        }
    doneC:
        if (flags & 8) {
            unsigned m = VSLOT(o, 0x58, IntFn)(o);
            char* target;
            unsigned long long idx;
            if (m - 1 == 0) {
                unsigned long long j = entryIndex - 1;
                if (entryIndex == 0x100000000ull)
                    goto fin;
                do {
                    if (*(int*)ent((char*)msgFormat, j) == 2) {
                        target = ((Struct_140d71780_ret*)(ent((char*)msgFormat, j)))->formatter;
                        VSLOT(target, 0x30, FlagsFn)(target);
                        idx = j;
                        goto apply;
                    }
                    --j;
                } while (j != 0xffffffffull);
                goto fin;
            } else if (m - 2 == 0) {
                unsigned long long n = (*(unsigned long long*)&msgFormat->Data);
                unsigned long long j = entryIndex + 1;
                if (j >= n)
                    goto fin;
                for (;;) {
                    if (*(int*)ent((char*)msgFormat, j) == 2) {
                        target = ((Struct_140d71780_ret*)(ent((char*)msgFormat, j)))->formatter;
                        VSLOT(target, 0x30, FlagsFn)(target);
                        idx = j;
                        goto apply;
                    }
                    ++j;
                    if (j >= n)
                        goto fin;
                }
            } else if (m - 2 == 1) {
                unsigned char want = (unsigned char)VSLOT(o, 0x60, IntFn)(o);
                unsigned long long n = (*(unsigned long long*)&msgFormat->Data);
                unsigned char cnt = 0;
                if (n) {
                    unsigned long long i = 0;
                    for (;;) {
                        if (*(int*)ent((char*)msgFormat, i) == 2) {
                            if (cnt == want) {
                                target = ((Struct_140d71780_ret*)(ent((char*)msgFormat, i)))->formatter;
                                idx = i;
                                goto apply;
                            }
                            ++cnt;
                        }
                        ++i;
                        if (i >= n)
                            goto fin;
                    }
                }
            }
            goto fin;
        apply:
            sub_140d71780(msgFormat, idx);
            VSLOT(o, 0x68, ObjFn)(o, target);
        }
    }
fin:
    // retail +0xa5 `test al,al; jz +0x6b8`: a formatter with no neighbour flags (the plain number formatters) still
    // gets its vf18 (Convert) here -- without it every "{0}" number came out empty
    if (!o->isConverted)
        VSLOT(o, 0x18, VoidFn)(o);
}
