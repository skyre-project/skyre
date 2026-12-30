// GFxPlaceObject2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxPlaceObject2.h
#include "types/GFxPlaceObject2.h"
#include "types/GVClass_141a2ab68.h"
#include "types/GVClass_141a2abc0.h"
#include "types/Struct_140d5b7b0.h"
#include "global_names.h"  // global names
// sub_140d48340: reads the unaligned u16 at +9 (+8 more when the signed byte at +8 is negative)
namespace {
// Struct_140d48340_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d48340_self {
    unsigned char _pad_0[0x8];
    unsigned char pData[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxPlaceObject2)
};
static_assert(sizeof(Struct_140d48340_self) == 0x10, "Struct_140d48340_self layout");
}
// sub_140d489a0: bits 0/1 of the byte at +8: both -> 2, only bit 0 -> 1, otherwise 0
namespace {
// Struct_140d489a0_self: the part of an object this function uses; src: SHAPE (a view, used as GFxPlaceObject2 by the code it comes from or goes to, field names from there)
struct Struct_140d489a0_self {
    unsigned char _pad_0[0x8];
    unsigned char pData;  // 08
};
static_assert(sizeof(Struct_140d489a0_self) == 0x9, "Struct_140d489a0_self layout");
}
namespace {
// Struct_140d5ca20_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5ca20_ret {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int priority;                          // 14  src: GUESS (medium)
    char* unk18;                        // 18
    char* unk20;                        // 20
    char* unk28;                        // 28
    char* unk30;                        // 30
    char* unk38;                        // 38
    char* unk40;                        // 40
    char* unk48;                        // 48
    char* unk50;                        // 50
    char* unk58;                        // 58
    unsigned char placeMode;                // 60  src: GUESS (medium)
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_140d5ca20_ret) == 0x68, "Struct_140d5ca20_ret layout");
}
namespace {
// Struct_140d5ca20_match: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5ca20_match {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int priority;                          // 14  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char placeMode;                // 60  src: GUESS (medium)
    unsigned char stateFlags;                // 61  src: GUESS (low)
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_140d5ca20_match) == 0x68, "Struct_140d5ca20_match layout");
}
extern "C" void sub_140d489a0();
extern "C" unsigned short sub_140d48340(char* self);
extern "C" char* GFxTimelineSnapshot_Add(Struct_140d5b7b0* self, int a2);
extern "C" char DAT_141b580c4[];

// sub_140d48340  name: GFxPlaceObject2::ReadVariableOffsetU16  // src: GUESS (confidence: low) (signed flag byte at +8 selects an +8 offset, then returns the u16 at cursor+1; no owner class visibl)
// sub_140d48340: reads the unaligned u16 at +9 (+8 more when the signed byte at +8 is negative)
unsigned short GFxPlaceObject2::ReadVariableOffsetU16() {
    SKD_FN(140d48340);
    Struct_140d48340_self* self /* src: GUESS (low) */ = (Struct_140d48340_self*)this;
    unsigned char* cursor = (unsigned char*)&self->pData;  // src: GUESS (medium) byte cursor at +8
    // Negative flag byte shifts the cursor forward by 8.
    cursor += ((long long)(char)*cursor >> 63) & 8;
    return (cursor[2] << 8) | cursor[1];
}

// sub_140d489a0  name: GFxPlaceObject2::TESObject_GetBitPairState  // src: GUESS (confidence: low) (reads byte at +8, maps bits 0 and 1 to returns 0/1/2)
// sub_140d489a0: bits 0/1 of the byte at +8: both -> 2, only bit 0 -> 1, otherwise 0
int GFxPlaceObject2::TESObject_GetBitPairState() {
    SKD_FN(140d489a0);
    Struct_140d489a0_self* self /* src: GUESS (medium) */ = (Struct_140d489a0_self*)this;
    unsigned char flags = self->pData;  // src: GUESS (medium)
    unsigned char bit0 = flags & 1;  // src: GUESS (high)
    unsigned char bit1 = flags & 2;  // src: GUESS (high)
    if (bit1 && bit0)
        return 2;
    return !bit1 && bit0;
}

// sub_140d5ca20  name: GFxPlaceObject2::AddToTimelineSnapshot  // src: SCALEFORM_SDK (slot 6 of GFxPlaceObject2's vtable 141a2ab68 in the GFx 3.3.94 library)
// Binary-search a sorted entry table by priority, then fill the matched record's slot pointers (or allocate a new record).
long long GFxPlaceObject2::AddToTimelineSnapshot(Struct_140d5b7b0* table /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    SKD_FN(140d5ca20);
    GVClass_141a2ab68* self = (GVClass_141a2ab68*)this;  // self: GUESS (medium) owner whose slots are filled; table: GUESS (medium) sorted entry container; value: GUESS (low) record slot value
    unsigned char flags;  // src: GUESS (medium) flags read from virtual call output
    Struct_140d5ca20_ret* ret;  // src: GUESS (low) return value, record pointer or flag bits
    long long count, lo, half, mid;  // src: GUESS (medium) binary-search bounds
    char** entries;  // src: GUESS (medium) sorted entry array at table+0x28
    Struct_140d5ca20_match* match;  // src: GUESS (medium) entry matching priority
    int prio;  // src: GUESS (medium) priority as int
    char mode;  // src: GUESS (medium) mode returned by sub_140d489a0
    unsigned short priority;  // src: GUESS (medium) priority returned by sub_140d48340

    ((void (*)(char*, const char*))self->vtbl->vf7)((char*)self, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t);  // src: GUESS (confidence: medium) (read off the code: self -> GVClass_141a2ab68)
    priority = sub_140d48340((char*)self);
    mode = ((char (*)(char*))sub_140d489a0)((char*)self);
    count = table->entryCount;
    prio = priority;
    lo = 0;
    if (count <= 0)
        goto LABEL_49;
    entries = (char**)table->entries;
    // Lower-bound search: find the first entry whose priority is greater than prio.
    do {
        half = count >> 1;
        mid = (count >> 1) + lo;
        ret = (Struct_140d5ca20_ret*)entries[mid];
        if (prio >= ret->priority) {
            lo = mid + 1;
            ret = (Struct_140d5ca20_ret*)(-1 - half);
            count += -1 - half;
        } else {
            count >>= 1;
        }
    } while (count > 0);

    // Reuse the existing record only when its priority matches and it is not flagged.
    if (lo && (match = (Struct_140d5ca20_match*)entries[lo - 1], match->priority == prio) && match && (match->stateFlags & 2) == 0) {
        if (mode == 1) {
            ((void (*)(char*, unsigned char*))(*(const GVClass_141a2abc0_vtbl**)self)->ReadU8)((char*)self, &flags);  // class: GUESS (confidence: medium) (read, not recorded)
            ret = (Struct_140d5ca20_ret*)flags;
            if ((flags & 4) != 0) match->unk20 = self;
            if (((long long)ret & 8) != 0) match->unk28 = self;
            if (((long long)ret & 0x20) != 0) match->unk30 = self;
            if (((long long)ret & 0x80) != 0) match->unk38 = self;
            if (((long long)ret & 1) != 0) match->unk40 = self;
            if (((long long)ret & 0x40) != 0) match->unk48 = self;
            if (((long long)ret & 0x10) != 0) match->unk50 = self;
            if (((long long)ret & 2) != 0) match->unk58 = self;
        } else if (mode == 2) {
            if (match->placeMode)
                match->placeMode = 2;
            ((void (*)(char*, unsigned char*))(*(const GVClass_141a2abc0_vtbl**)self)->ReadU8)((char*)self, &flags);  // class: GUESS (confidence: medium) (read, not recorded)
            ret = (Struct_140d5ca20_ret*)flags;
            if ((flags & 4) != 0) match->unk20 = self;
            if (((long long)ret & 8) != 0) match->unk28 = self;
            if (((long long)ret & 0x20) != 0) match->unk30 = self;
            if (((long long)ret & 0x80) != 0) match->unk38 = self;
            if (((long long)ret & 1) != 0) match->unk40 = self;
            if (((long long)ret & 0x40) != 0) match->unk48 = self;
            if (((long long)ret & 0x10) != 0) match->unk50 = self;
            if (((long long)ret & 2) != 0) match->unk58 = self;
            match->unk10 = value;
        } else {
            match->unk58 = self;
            match->unk50 = self;
            match->unk48 = self;
            match->unk40 = self;
            match->unk38 = self;
            match->unk30 = self;
            match->unk28 = self;
            match->unk20 = self;
            match->unk18 = self;
            match->unk10 = value;
        }
    } else {
    LABEL_49:
        // No usable match: allocate a fresh record in the table and fill it.
        ret = (Struct_140d5ca20_ret*)GFxTimelineSnapshot_Add(table, prio);
        ret->placeMode = mode;
        ret->unk58 = (char*)self;
        ret->unk50 = (char*)self;
        ret->unk48 = (char*)self;
        ret->unk40 = (char*)self;
        ret->unk38 = (char*)self;
        ret->unk30 = (char*)self;
        ret->unk28 = (char*)self;
        ret->unk20 = (char*)self;
        ret->unk18 = (char*)self;
        ret->unk10 = value;
    }
    return (long long)ret;  // src: GUESS (low)
}
