// name: MarketplaceContent::operator=  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// sub_1415bd0a0: MarketplaceContent copy-assignment (this = a1, source = a2). Assigns the four
// std::string members (+0x00/+0x20/+0x40/+0x60), two BSFixedString-style members (+0x80/+0x98),
// the plain fields (+0xA8..+0xE8), rebuilds the 8-byte-element vector at +0x110 and the
// 0x20-byte-element (string) vector at +0x128, copies the two sub-containers at +0x140/+0x158 and,
// when the source flag byte (+0xE4) is set, registers the "Achievement_Tag" string. Returns this.
#include "types/MarketplaceContentEntry.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415bd0a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bd0a0_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x20];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x20];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk98[0xA8];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x18];         // 140  src: SHAPE (embedded object: address only)
    unsigned char unk158[0x8];          // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415bd0a0_self) == 0x160, "Struct_1415bd0a0_self layout");
}

namespace {
// Struct_1415bd0a0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bd0a0_src {
    void* textBuffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long textLength;           // 10  src: GUESS (medium)
    unsigned long long textCapacity;           // 18  src: GUESS (medium)
    unsigned char unk20[0x20];          // 20
    unsigned char unk40[0x20];          // 40
    unsigned char unk60[0x20];          // 60
    void* unk80;                        // 80
    unsigned char _pad_88[0x8];
    unsigned int unk90;  // 90
    unsigned char _pad_94[0x4];
    void* defaultStr;  // 98  src: GUESS (low)
    unsigned char _pad_A0[0x8];
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned char unkD4;                // D4
    unsigned char unkD5;                // D5
    unsigned char unkD6;                // D6
    unsigned char unkD7;                // D7
    unsigned char unkD8;                // D8
    unsigned char unkD9;                // D9
    unsigned char unkDA;                // DA
    unsigned char isOwned;                // DB  src: GUESS (medium)
    unsigned char unkDC;                // DC
    unsigned char unkDD;                // DD
    unsigned char unkDE;                // DE
    unsigned char _pad_DF[0x2];
    unsigned char unkE1;                // E1
    unsigned char unkE2;                // E2
    unsigned char unkE3;                // E3
    unsigned char isAchievement;                // E4  src: GUESS (medium)
    unsigned char unkE5;                // E5
    unsigned char unkE6;                // E6
    unsigned char unkE7;                // E7
    unsigned char unkE8;                // E8
    unsigned char _pad_E9[0x7];
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned long long itemsBegin;          // 110  src: GUESS (medium)
    unsigned long long itemsEnd;          // 118  src: GUESS (medium)
    unsigned char _pad_120[0x8];
    unsigned long long tagsBegin;          // 128  src: GUESS (low)
    unsigned long long tagsEnd;          // 130  src: GUESS (low)
    unsigned char _pad_138[0x8];
    unsigned char unk140[0x18];         // 140
    unsigned char unk158[0x1];          // 158 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1415bd0a0_src) == 0x160, "Struct_1415bd0a0_src layout");
}
extern "C" long long* std_string_assign_0d1b0(void* str, const void* data, unsigned long long len);  // 14010d1b0
extern "C" bool BSString_Set_0d710(void* str, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* std_vector_Emplace_reallocate_0e400(void* vec, void* where, void* val);  // 14010e400
extern "C" void DestroyStringRange(void* first, void* last);  // 14010ea70
extern "C" unsigned long long* std_string_ctor_0cbc0(void* dst, void* src);  // 14010cbc0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(void* vec, void* where, const void* val);  // 14010e7e0
extern "C" void ClearRecordPool(void* p, bool flag);  // 14010db70
extern "C" bool BSTArray_BSString_Assign(void* src, void* dst);  // 14010dd10
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* name);  // 1415c0f90
extern "C" char AddUniqueStringToVector(void* self, const char* s);  // 1415bd630
extern "C" char DAT_141b58020[];

#define U64(p, o) (*(unsigned long long*)((p) + (o)))
#define U32(p, o) (*(unsigned*)((p) + (o)))
#define U8(p, o) (*(unsigned char*)((p) + (o)))

static __forceinline void assignStr(char* dst /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */) {
    if (dst != src) {
        char* data = src;  // src: GUESS (medium)
        if (U64(src, 0x18) >= 0x10)
            data = *(char**)src;
        std_string_assign_0d1b0(dst, data, U64(src, 0x10));
    }
}

extern "C" MarketplaceContentEntry* sub_1415bd0a0(MarketplaceContentEntry* self /* src: GUESS (high) */, char* source /* src: GUESS (high) */) {
    Struct_1415bd0a0_src* src = (Struct_1415bd0a0_src*)source;  // src: GUESS (high) original source, kept for later field reads
    if ((char*)self != source) {
        // string data is inline below 0x10 capacity, otherwise heap pointer
        if (U64(source, 0x18) >= 0x10)
            source = *(char**)source;
        std_string_assign_0d1b0(self, source, src->textLength);
    }
    assignStr((char*)((Struct_1415bd0a0_self*)self)->unk20, (char*)&src->unk20);
    assignStr((char*)((Struct_1415bd0a0_self*)self)->unk40, (char*)&src->unk40);
    assignStr((char*)((Struct_1415bd0a0_self*)self)->unk60, (char*)&src->unk60);
    const char* defaultStr = str_Empty_19;  // src: GUESS (medium) default empty string
    const char* str80 = str_Empty_19;  // src: GUESS (medium) value for +0x80
    if (src->unk80)
        str80 = (const char*)src->unk80;
    BSString_Set_0d710(((Struct_1415bd0a0_self*)self)->unk80, str80, 0);
    self->unk90 = src->unk90;
    if (src->defaultStr)
        defaultStr = (const char*)src->defaultStr;
    BSString_Set_0d710(((Struct_1415bd0a0_self*)self)->unk98, defaultStr, 0);
    self->unkA8 = src->unkA8;
    int copied = 0;  // src: GUESS (medium) loop counter
    self->unkB0 = src->unkB0;
    self->unkB8 = src->unkB8;
    self->unkC0 = src->unkC0;
    self->unkC4 = src->unkC4;
    self->unkC8 = src->unkC8;
    self->unkD0 = src->unkD0;
    self->unkCC = src->unkCC;
    self->unkD4 = src->unkD4;
    self->unkD5 = src->unkD5;
    self->unkD6 = src->unkD6;
    self->unkD7 = src->unkD7;
    self->unkD8 = src->unkD8;
    self->unkD9 = src->unkD9;
    self->unkDA = src->unkDA;
    self->isOwned = src->isOwned;
    self->unkDC = src->unkDC;
    self->unkDD = src->unkDD;
    self->unkDE = src->unkDE;
    self->unkE1 = src->unkE1;
    self->unkE2 = src->unkE2;
    self->unkE3 = src->unkE3;
    self->unkE5 = src->unkE5;
    self->unkE6 = src->unkE6;
    self->unkE7 = src->unkE7;
    self->unkF0 = src->unkF0;
    self->unkF8 = src->unkF8;
    *(unsigned long long*)&self->unk100 = src->unk100;
    *(unsigned long long*)&self->unk108 = src->unk108;
    self->unkE8 = src->unkE8;
    self->imagesEnd = self->imagesBegin;
    long long srcBegin = src->itemsBegin;  // src: GUESS (medium) source vector begin
    if (((long long)src->itemsEnd - srcBegin) >> 3) {
        long long byteOff = 0;  // src: GUESS (medium) byte offset into source vector
        do {
            u64* srcElem = (u64*)(byteOff + srcBegin);  // src: GUESS (medium) current source element
            int64_t* dstEnd = (int64_t*)self->imagesEnd;  // src: GUESS (medium) destination end
            if (self->unk120 == (unsigned long long)dstEnd) {
                std_vector_Emplace_reallocate_0e400(&self->imagesBegin, dstEnd, srcElem);
            } else {
                *dstEnd = *srcElem;
                self->imagesEnd += 8;
            }
            srcBegin = src->itemsBegin;
            ++copied;
            byteOff += 8;
        } while ((unsigned long long)copied < (unsigned long long)(((long long)src->itemsEnd - srcBegin) >> 3));
    }
    // reset destination string vector, then copy-construct elements from source
    DestroyStringRange((void*)self->tagsBegin, self->tagsEnd);
    *(unsigned long long*)&self->tagsEnd = self->tagsBegin;
    for (long long i = src->tagsBegin; i != (long long)src->tagsEnd; i += 0x20) {
        if (self->unk138 == (unsigned long long)self->tagsEnd) {
            std_vector_std_string_Emplace_reallocate_0e7e0(&self->tagsBegin, self->tagsEnd, (void*)i);
        } else {
            std_string_ctor_0cbc0(self->tagsEnd, (void*)i);
            *(unsigned long long*)&self->tagsEnd += 0x20;
        }
    }
    ClearRecordPool(((Struct_1415bd0a0_self*)self)->unk140, true);
    BSTArray_BSString_Assign(&src->unk140, ((Struct_1415bd0a0_self*)self)->unk140);
    ClearRecordPool(((Struct_1415bd0a0_self*)self)->unk158, true);
    BSTArray_BSString_Assign(&src->unk158, ((Struct_1415bd0a0_self*)self)->unk158);
    unsigned char flag = src->isAchievement;  // src: GUESS (medium) source flag byte
    if (flag) {
        const char* achName = (const char*)StringInternMap_GetOrInsert("Achievement_Tag");  // src: GUESS (medium) registered tag name
        if (!achName || !*achName)
            achName = "Achievement_Tag";
        AddUniqueStringToVector(self, achName);
    }
    self->isAchievementFriendly = flag;
    return self;
}
