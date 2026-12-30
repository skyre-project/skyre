// name: BSPlatform::UpdateActiveFileList  // src: GUESS (confidence: low) (diffs incoming records against a self-owned list, rebuilds it, sets flags; folder class is only a gu)
// sub_140a696a0: updates active plugin/file list from an incoming array of records
#include "types/_nested.h"
#include "types/Struct_140a6b3e0.h"
#include "types/Struct_140a762e0.h"
#include "types/Struct_140a68fd0.h"
#include "types/Struct_140a67fa0.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a696a0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a696a0_data_el {
    unsigned char record[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140a696a0_data_el) == 0x38, "Struct_140a696a0_data_el layout");
}

namespace {
// Struct_140a696a0_inElem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a696a0_inElem {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    char* name;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    char* altName;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* rightChars;                        // 28  src: GUESS (low)
    char isEnabled;                         // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140a696a0_inElem) == 0x38, "Struct_140a696a0_inElem layout");
}

namespace {
// Struct_140a696a0_found: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a696a0_found {
    unsigned char _pad_0[0xA9];
    char unkA9;  // A9
    unsigned char _pad_AA[0x2];
    char unkAC;  // AC
    unsigned char _pad_AD[0x3];
};
static_assert(sizeof(Struct_140a696a0_found) == 0xB0, "Struct_140a696a0_found layout");
}

namespace {
// Struct_140a696a0_listPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a696a0_listPtr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140a696a0_listPtr) == 0x18, "Struct_140a696a0_listPtr layout");
}

namespace {
// Struct_140a696a0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a696a0_cur {
    unsigned char _pad_0[0x48];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    void* name;                        // 50  src: GUESS (low)
    unsigned char _pad_58[0x8];
    void* altName;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x30];
    void* matchName;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140a696a0_cur) == 0xA0, "Struct_140a696a0_cur layout");
}

struct BSStr {
    const char* data;
    uint32_t len;
    uint32_t pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

namespace {
struct FileEntryRec {
    uint32_t f0;
    uint32_t f4;
    BSStr s1;
    BSStr s2;
};

struct PtrArray {
    void** data;
    uint32_t cap;
    uint32_t pad0;
    uint32_t size;
    uint32_t pad1;
};
}  // namespace

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" long long RefreshActivePlugins(char* owner);  // 140a6a940
extern "C" char BSTArrayBase_CopyAssign(void* srcArr, void* dstArr);  // 140a6bbb0
extern "C" void RemoveInstalledContentEntry(Struct_140a6b3e0* self, char** array, char destroy);  // 140a76bb0
extern "C" Struct_140a68fd0* FindEntryByNameAndId(void* key, void* entries);  // 140a76d00
extern "C" Struct_140a762e0* sub_140a76dd0(const char* String2, void* array);
extern "C" unsigned AppendMatchingStrings(const char* key, void* src, void* dst);  // 140a76f60
extern "C" char SetContentEntryEnabled(Struct_140a762e0* self, char flag);  // 140a77390
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(int* rec);  // 14125b1d0

// self: owner of the active list (list at +0x10, count at +0x20, flag at +0x40)
// inRecs: incoming record array (elements of 0x38 bytes, count at +0x10)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint8_t sub_140a696a0(Struct_140a67fa0* self /* src: GUESS (medium) */, clib::BSTArray<void>* inRecs /* src: GUESS (medium) */) {
    uint8_t changed = 0;
    uint32_t inCount = inRecs->size;
    if (!inCount || inCount != self->entryCount)
        changed = 1;

    uint32_t idx = 0;
    if (inCount) {
        while (true) {
            if (idx < self->entryCount) {
                Struct_140a696a0_cur* cur = (Struct_140a696a0_cur*)*(char**)((char*)self->entries + 8ULL * idx);
                Struct_140a696a0_inElem* inElem = (Struct_140a696a0_inElem*)((Struct_140a696a0_data_el*)inRecs->data)[idx].record;
                const uint8_t* sA = (const uint8_t*)cur->matchName;
                bool eq;
                if (sA && *sA && *(const uint8_t*)inElem->rightChars) {
                    const uint8_t* sB = (const uint8_t*)inElem->rightChars;
                    ptrdiff_t diff = sB - sA;
                    int cmp;
                    int cB;
                    do {
                        cB = sA[diff];
                        cmp = (int)*sA - cB;
                        if (cmp)
                            break;
                        ++sA;
                    } while (cB);
                    eq = (cmp == 0);
                } else {
                    FileEntryRec rec;
                    rec.f0 = cur->unk48;
                    rec.f4 = cur->unk4C;
                    rec.s1.data = nullptr;
                    rec.s1.len = 0;
                    const char* curName = (const char*)cur->name;
                    BSString_Set_0d710(&rec.s1, curName ? curName : &str_Empty_19, 0);
                    rec.s2.data = nullptr;
                    rec.s2.len = 0;
                    const char* curAltName = (const char*)cur->altName;
                    BSString_Set_0d710(&rec.s2, curAltName ? curAltName : &str_Empty_19, 0);

                    const uint8_t* leftChars = (const uint8_t*)(rec.s2.data ? rec.s2.data : &str_Empty_19);
                    const uint8_t* rightChars = (const uint8_t*)inElem->rightChars;
                    ptrdiff_t diff = rightChars - leftChars;
                    int cmp;
                    int rightChar;
                    do {
                        rightChar = leftChars[diff];
                        cmp = (int)*leftChars - rightChar;
                        if (cmp)
                            break;
                        ++leftChars;
                    } while (rightChar);
                    BSPlatform_ContentId_dtor((char*)&rec);
                    eq = (cmp == 0);
                }
                if (!eq) {
                    changed = 1;
                    break;
                }
            }
            if (++idx >= inRecs->size)
                break;
        }
    }

    uint32_t secondIndex = 0;
    Struct_140a696a0_listPtr* listPtr = (Struct_140a696a0_listPtr*)&self->entries;
    if (inRecs->size) {
        do {
            Struct_140a696a0_inElem* inElem = (Struct_140a696a0_inElem*)((Struct_140a696a0_data_el*)inRecs->data)[secondIndex].record;
            Struct_140a762e0* found = sub_140a76dd0((char*)inElem->rightChars, listPtr);
            if (found) {
                char flag = inElem->isEnabled;
                if ((char)found->isEnabled != flag) {
                    SetContentEntryEnabled(found, flag);
                    changed = 1;
                }
                if (!found->unkAC && found->isEnabled)
                    self->unk40 = 2;
            }
            ++secondIndex;
        } while (secondIndex < inRecs->size);
    }

    if (!changed)
        return 0;

    // rebuild the list: new array from incoming records, old array kept for diffing
    PtrArray arrNew;
    BSTArrayHeapAllocator_ctor((char*)&arrNew.data);
    BSTArrayBase_ctor((char*)&arrNew.size);

    PtrArray arrOld;
    BSTArrayHeapAllocator_ctor((char*)&arrOld.data);
    BSTArrayBase_ctor((char*)&arrOld.size);

    BSTArrayBase_CopyAssign(listPtr, &arrOld);

    uint32_t rebuildIndex = 0;
    if (inRecs->size) {
        do {
            Struct_140a696a0_inElem* inElem = (Struct_140a696a0_inElem*)((Struct_140a696a0_data_el*)inRecs->data)[rebuildIndex].record;
            char** item = nullptr;
            if ((uint32_t)BSFixedString_length((char* const*)&inElem->rightChars))
                item = (char**)sub_140a76dd0((char*)inElem->rightChars, &arrOld);

            if (!item) {
                FileEntryRec temp1;
                temp1.f0 = inElem->unk00;
                temp1.f4 = inElem->unk04;
                temp1.s1.data = nullptr;
                temp1.s1.len = 0;
                const char* leftChars = inElem->name;
                BSString_Set_0d710(&temp1.s1, leftChars ? leftChars : &str_Empty_19, 0);
                temp1.s2.data = nullptr;
                temp1.s2.len = 0;
                const char* rightChars = inElem->altName;
                BSString_Set_0d710(&temp1.s2, rightChars ? rightChars : &str_Empty_19, 0);

                if (BSPlatform_ContentId_IsSet_AndRelease((int*)&temp1)) {
                    FileEntryRec temp2;
                    temp2.f0 = inElem->unk00;
                    temp2.f4 = inElem->unk04;
                    temp2.s1.data = nullptr;
                    temp2.s1.len = 0;
                    const char* incomingName = inElem->name;
                    BSString_Set_0d710(&temp2.s1, incomingName ? incomingName : &str_Empty_19, 0);
                    temp2.s2.data = nullptr;
                    temp2.s2.len = 0;
                    const char* incomingAltName = inElem->altName;
                    BSString_Set_0d710(&temp2.s2, incomingAltName ? incomingAltName : &str_Empty_19, 0);

                    item = (char**)FindEntryByNameAndId(&temp2, &arrOld);
                }
            }

            if (item) {
                IAllocatorFunctor func1;
                func1.vtbl = vtbl_1417e16e8;
                func1.alloc = &arrNew.data;
                unsigned pos1 = BSTArrayBase_AddUninitialized(&arrNew.size, &func1, arrNew.cap, 8);
                func1.vtbl = vtbl_1417e1408;
                if (pos1 != 0xFFFFFFFF)
                    arrNew.data[pos1] = item;

                RemoveInstalledContentEntry((Struct_140a6b3e0*)item, (char**)&arrOld, 0);

                PtrArray subArr;
                BSTArrayHeapAllocator_ctor((char*)&subArr.data);
                BSTArrayBase_ctor((char*)&subArr.size);

                const char* name = *item ? *item : &str_Empty_19;
                if (AppendMatchingStrings(name, &arrOld, &subArr)) {
                    for (uint32_t k = 0; k < subArr.size; ++k) {
                        Struct_140a6b3e0* subItem = (Struct_140a6b3e0*)(subArr.data[k]);
                        IAllocatorFunctor func2;
                        func2.vtbl = vtbl_1417e16e8;
                        func2.alloc = &arrNew.data;
                        unsigned pos2 = BSTArrayBase_AddUninitialized(&arrNew.size, &func2, arrNew.cap, 8);
                        func2.vtbl = vtbl_1417e1408;
                        if (pos2 != 0xFFFFFFFF)
                            arrNew.data[pos2] = subItem;
                        RemoveInstalledContentEntry(subItem, (char**)&arrOld, 0);
                    }
                }

                if (subArr.data) {
                    BSTArrayHeapAllocator_Deallocate((void**)&subArr.data);
                    subArr.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&subArr.size);
                BSTArrayHeapAllocator_dtor(&subArr.data);
            }
            ++rebuildIndex;
        } while (rebuildIndex < inRecs->size);
    }

    if (arrOld.size) {
        for (uint32_t j = 0; j < arrOld.size; ++j) {
            Struct_140a762e0* remItem = (Struct_140a762e0*)(arrOld.data[j]);
            SetContentEntryEnabled(remItem, 0);
            IAllocatorFunctor func3;
            func3.vtbl = vtbl_1417e16e8;
            func3.alloc = &arrNew.data;
            unsigned pos3 = BSTArrayBase_AddUninitialized(&arrNew.size, &func3, arrNew.cap, 8);
            func3.vtbl = vtbl_1417e1408;
            if (pos3 != 0xFFFFFFFF)
                arrNew.data[pos3] = remItem;
        }
    }

    if (listPtr->entries) {
        BSTArrayHeapAllocator_Deallocate((void**)listPtr);
        listPtr->entryCount = 0;
    }
    BSTArrayBase_CopyAssign(&arrNew, listPtr);
    RefreshActivePlugins((char*)self);

    if (arrOld.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&arrOld.data);
        arrOld.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arrOld.size);
    BSTArrayHeapAllocator_dtor(&arrOld.data);

    if (arrNew.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&arrNew.data);
        arrNew.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arrNew.size);
    BSTArrayHeapAllocator_dtor(&arrNew.data);

    return changed;
}
