// name: UpdateObjectRegistrationRecord  // src: GUESS (confidence: low) (binary search on a 16-bit key, then inserts or updates a record with 8 pointer slots set from a flag)
// sub_140d5cc20: binary-search insert/update of a per-object record in a sorted table (a2), fills 8 pointer slots from vtable getter
#include "types/GVClass_141a2abc0.h"
#include "types/Struct_140d5b7b0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d5cc20_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5cc20_found {
    unsigned char _pad_0[0x10];
    int stamp;                          // 10  src: GUESS (low)
    int key;                          // 14  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    char mode;                         // 60  src: GUESS (low)
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_140d5cc20_found) == 0x68, "Struct_140d5cc20_found layout");
}

namespace {
// Struct_140d5cc20_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5cc20_rec {
    unsigned char _pad_0[0x10];
    int stamp;                          // 10  src: GUESS (low)
    int key;                          // 14  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char mode;                // 60  src: GUESS (low)
    unsigned char boolFlags;                // 61  src: GUESS (medium)
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_140d5cc20_rec) == 0x68, "Struct_140d5cc20_rec layout");
}
extern "C" unsigned short sub_140d48370(void* a);
extern "C" char sub_140d489d0(void* a);
extern "C" void* GFxTimelineSnapshot_Add(Struct_140d5b7b0* a, int b);
extern "C" char DAT_141b580c4[];

extern "C" long long sub_140d5cc20(GVClass_141a2abc0* self /* src: GUESS (high) */, Struct_140d5b7b0* table /* src: GUESS (medium) */, int stamp /* src: GUESS (low) */) {  // src: GUESS (confidence: medium) (read off the code: vcall GVClass_141a2abc0*)
    unsigned char flags;  // src: GUESS (medium)
    long long bound_hi;  // src: GUESS (medium)
    long long bound_lo;  // src: GUESS (medium)
    long long half_step;  // src: GUESS (medium)
    long long mid_idx;  // src: GUESS (medium)
    Struct_140d5cc20_found* found;  // src: GUESS (low)
    char* record_slots;  // src: GUESS (medium)
    Struct_140d5cc20_rec* rec;  // src: GUESS (medium)
    unsigned short key16;  // src: GUESS (medium)
    int key;  // src: GUESS (medium)
    char mode;  // src: GUESS (medium)

    ((void (*)(void*, const char*))self->vtbl->vf7)(self, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t);
    key16 = sub_140d48370(self);
    mode = sub_140d489d0(self);
    key = key16;
    bound_hi = table->entryCount;
    bound_lo = 0;
    if (bound_hi <= 0)
        goto LABEL_49;
    record_slots = (char*)table->entries;
    // lower-bound search on the 16-bit key stored at record+0x14
    do {
        half_step = bound_hi >> 1;
        mid_idx = (bound_hi >> 1) + bound_lo;
        found = (Struct_140d5cc20_found*)((long long*)record_slots)[mid_idx];
        if (key >= found->key) {
            bound_lo = mid_idx + 1;
            found = (Struct_140d5cc20_found*)(0xFFFFFFFFFFFFFFFFull - half_step);
            bound_hi += (long long)(0xFFFFFFFFFFFFFFFFull - half_step);
        } else {
            bound_hi >>= 1;
        }
    } while (bound_hi > 0);
    if (bound_lo && (rec = (Struct_140d5cc20_rec*)((long long*)record_slots)[bound_lo - 1], rec->key == key) && rec && (rec->boolFlags & 2) == 0) {
        if (mode == 1) {
            ((void (*)(void*, unsigned char*))(*(const GVClass_141a2abc0_vtbl**)self)->ReadU8)(self, &flags);  // class: GUESS (confidence: medium) (read, not recorded)
            found = (Struct_140d5cc20_found*)flags;
            if ((flags & 4) != 0)
                rec->unk20 = self;
            if (((long long)found & 8) != 0)
                rec->unk28 = self;
            if (((long long)found & 0x20) != 0)
                rec->unk30 = self;
            if (((long long)found & 0x80) != 0)
                rec->unk38 = self;
            if (((long long)found & 1) != 0)
                rec->unk40 = self;
            if (((long long)found & 0x40) != 0)
                rec->unk48 = self;
            if (((long long)found & 0x10) != 0)
                rec->unk50 = self;
            if (((long long)found & 2) != 0)
                rec->unk58 = self;
        } else if (mode == 2) {
            // a previously flagged record is reset to state 2 before refresh
            if (rec->mode)
                rec->mode = 2;
            ((void (*)(void*, unsigned char*))(*(const GVClass_141a2abc0_vtbl**)self)->ReadU8)(self, &flags);  // class: GUESS (confidence: medium) (read, not recorded)
            found = (Struct_140d5cc20_found*)flags;
            if ((flags & 4) != 0)
                rec->unk20 = self;
            if (((long long)found & 8) != 0)
                rec->unk28 = self;
            if (((long long)found & 0x20) != 0)
                rec->unk30 = self;
            if (((long long)found & 0x80) != 0)
                rec->unk38 = self;
            if (((long long)found & 1) != 0)
                rec->unk40 = self;
            if (((long long)found & 0x40) != 0)
                rec->unk48 = self;
            if (((long long)found & 0x10) != 0)
                rec->unk50 = self;
            if (((long long)found & 2) != 0)
                rec->unk58 = self;
            rec->stamp = stamp;
        } else {
            rec->unk58 = self;
            rec->unk50 = self;
            rec->unk48 = self;
            rec->unk40 = self;
            rec->unk38 = self;
            rec->unk30 = self;
            rec->unk28 = self;
            rec->unk20 = self;
            rec->unk18 = self;
            rec->stamp = stamp;
        }
    } else {
    LABEL_49:
        // no matching record: insert a new one at the searched position
        found = (Struct_140d5cc20_found*)GFxTimelineSnapshot_Add(table, key);  // src: GUESS (low)
        found->mode = mode;
        found->unk58 = self;
        found->unk50 = self;
        found->unk48 = self;
        found->unk40 = self;
        found->unk38 = self;
        found->unk30 = self;
        found->unk28 = self;
        found->unk20 = self;
        found->unk18 = self;
        found->stamp = stamp;
    }
    return (long long)found;  // src: GUESS (low)
}
