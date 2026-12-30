// name: CopyRecordRangeFromSource  // src: GUESS (confidence: low) (loops count times copying 0x80-byte records, rebuilding a BSTArray, copying name string and scalar f)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a70130_dstSub_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140a70130_dstSub_b {
    unsigned long long name;           // 00  src: GUESS (medium)
    unsigned int nameLength;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    unsigned int fileNameCapacity;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];         // 1C
};
}

namespace {
// Struct_140a70130_dstSub: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140a70130_dstSub {
    unsigned char _pad_0[0x8];
    void* modTime;                        // 08  src: GUESS (low)
    void* context;                        // 10  src: GUESS (low)
    char flags;                         // 18  src: GUESS (low)
    unsigned char _pad_19[0x67];
};
static_assert(sizeof(Struct_140a70130_dstSub) == 0x80, "Struct_140a70130_dstSub layout");
}
// sub_140a70130: fills a run of 0x80-byte records from a source record (BSTArray rebuild + field copy)

namespace {
// Struct_140a70130_srcRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a70130_srcRec {
    unsigned char _pad_0[0x28];
    unsigned char versionRecord[0x18];          // 28  src: GUESS (low)
    void* name;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    void* fileNames;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned int count;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
    void* modTime;                        // 68  src: GUESS (low)
    void* context;                        // 70  src: GUESS (low)
    char flags;                         // 78  src: GUESS (low)
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140a70130_srcRec) == 0x80, "Struct_140a70130_srcRec layout");
}
struct BSStr;
struct Rec;
struct IAllocatorFunctor;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

extern "C" void sub_140a70130(u64* recArray /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */, Struct_140a70130_srcRec* srcRecord /* src: GUESS (medium) */) {
    if (count) {
        Struct_140a70130_srcRec* srcRec = srcRecord;  // src: GUESS (high)
        char* dstRec = (char*)(*recArray + ((unsigned __int64)startIndex << 7));  // src: GUESS (medium)
        const Rec* srcSub = (const Rec*)&srcRecord->versionRecord;  // src: GUESS (medium) [retyped srcSub -> Rec: GUESS (confidence: medium), read off the code]
        Struct_140a70130_dstSub* dstSub = (Struct_140a70130_dstSub*)(dstRec + 0x60);  // src: GUESS (medium)
        size_t remaining = count;  // src: GUESS (high)
        do {
            BSPlatform_ContentId_ContentId_Copy(dstRec, srcRec);
            Rec_ctor_e7ac0((char*)dstSub - 0x38, srcSub);
            *(unsigned __int64*)&((Struct_140a70130_dstSub_b*)dstSub)[-1].name = 0;
            ((Struct_140a70130_dstSub_b*)dstSub)[-1].nameLength = 0;
            const char* nameStr = str_Empty_19;  // src: GUESS (medium)
            if (srcRec->name)
                nameStr = (char*)srcRec->name;
            BSString_Set_0d710((char*)dstSub - 0x20, nameStr, 0);
            char* subField = (char*)dstSub - 0x10;  // src: GUESS (medium)
            BSTArrayHeapAllocator_ctor(subField);
            BSTArrayBase_ctor(dstSub);
            void** ctx[2];  // src: GUESS (medium)
            ctx[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            ctx[1] = (void**)subField;
            BSTArrayBase_InitialReserve(dstSub, ctx, srcRec->count, 8);
            ctx[0] = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
            unsigned int srcCount = srcRec->count;  // src: GUESS (medium)
            if (srcCount) {
                void** cur = (void**)srcRec->fileNames;  // src: GUESS (medium)
                void** end = cur + srcCount;  // src: GUESS (medium)
                if (cur != end) {
                    do {
                        void** ctx2[2];  // src: GUESS (medium)
                        ctx2[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        ctx2[1] = (void**)subField;
                        unsigned int index = BSTArrayBase_AddUninitialized(dstSub, ctx2, ((Struct_140a70130_dstSub_b*)dstSub)[-1].fileNameCapacity, 8);  // src: GUESS (medium)
                        ctx2[0] = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
                        if (index != 0xFFFFFFFF)
                            BSFixedString_ctor_b1040(*(void***)subField + index, cur);
                        cur++;
                    } while (cur != end);
                    srcRec = srcRecord;
                    srcSub = (const Rec*)&srcRecord->versionRecord;
                }
            }
            dstSub->modTime = srcRec->modTime;
            dstSub->context = srcRec->context;
            dstSub->flags = srcRec->flags;
            dstRec += 0x80;
            ++dstSub;
            --remaining;
        } while (remaining);
    }
}
