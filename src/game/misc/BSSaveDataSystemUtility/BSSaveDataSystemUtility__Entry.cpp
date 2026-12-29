// BSSaveDataSystemUtility__Entry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSaveDataSystemUtility__Entry.h
#include "types/MemoryManager.h"
#include "types/BSSaveDataSystemUtility__Entry.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140629280_blob: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140629280_blob;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
namespace {
typedef uint32_t u32;
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
struct ScrapArray {
    void* allocator;
    BSStr* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};
}
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, u32 want);  // 14019ebc0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" bool BGSSaveLoadManager_IsSaveFileNameGenerated(const char* a1);  // 14159ab60
extern "C" bool BGSSaveLoadManager_IsSaveFileNameAutosave(const char* self);  // 14159aba0
extern "C" bool BGSSaveLoadManager_IsSaveFileNameQuicksave(const char* self);  // 14159abe0
extern "C" void BSSaveDataSystemUtility_Entry_SetSaveType(char* a, unsigned int b);  // 14159af70
extern "C" void BSString_Split(const char* str, const char* delim, void* arr, bool flag);  // 14159cce0
extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char* str, char** endptr, int base);
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" char str_141acd934[];
extern "C" char str_141b51cd0[];
extern "C" uint64_t DAT_141b51ce0;
extern "C" char str_141b51ce8[];
extern "C" uint64_t DAT_141b51cf8;
extern "C" char str_141b51d00[];
extern "C" uint64_t DAT_141b51d08;
extern "C" char DAT_141b58020[];
namespace {

struct BasePart {
    uint32_t size;
    uint32_t pad;
    __forceinline BasePart() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~BasePart() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct AllocFunc {
    void** vptr;
    void* alloc;
    __forceinline AllocFunc(void* a) : vptr(vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunc() {
        vptr = vtbl_1417e1408;
    }
};

struct ScrapArrHolder {
    void* allocator;
    BSStr* data;
    uint32_t cap;
    uint32_t pad;
    BasePart base;

    __forceinline ScrapArrHolder() : allocator(nullptr), data(nullptr), cap(0) {
        AllocFunc fn(this);
        BSTArrayBase_InitialReserve(&base, (void***)&fn, 0x10u, 0x10u);
    }

    __forceinline ~ScrapArrHolder() {
        BSStr* p = data;
        if (p) {
            uint32_t n = base.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    FreeBlockAndNull((void**)p);
                    p++;
                } while (--cnt);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            base.size = 0;
        }
    }
};

struct TempStr {
    BSStr s;
    __forceinline TempStr() {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
    }
    __forceinline ~TempStr() {
        char* p = s.data;
        if (p) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

}

// sub_14062c140  name: BSSaveDataSystemUtility__Entry::~BSSaveDataSystemUtility__Entry  // src: GUESS (confidence: medium) (tears down self's string/pointer fields and releases slot +0x160 via MemoryManager::Deallocate; call)
// Teardown: conditionally release slot +0x160 via the global mm, release four sub-slots, clear +0x110.
void BSSaveDataSystemUtility__Entry::Destruct() {
    SKD_FN(14062c140);
    try {
        Opaque_140629280_blob* slotData = (Opaque_140629280_blob*)this->headerData;  // src: GUESS (low)
        if (slotData) {
            // one-time init guard before releasing through the global memory manager
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(slotData, false);
        }
        // release the embedded string/pointer members (FreeBlockAndNull on each slot)
        FreeBlockAndNull((void**)&this->characterName);
        FreeBlockAndNull((void**)&this->playTimeText);
        FreeBlockAndNull((void**)&this->locationName);
        FreeBlockAndNull((void**)&this->unk120);
        if (this->fileNamePtr.data)
            this->fileNamePtr.data = nullptr;
    } catch (...) {
        throw;
    }
}

// sub_14159bbc0  name: BSSaveDataSystemUtility::Entry::ParseFileName  // src: GUESS (confidence: medium) (splits path on '_' and '.', validates tokens, writes saveTypeName, saveNumber, characterID, modded, )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14159bbc0: parses a savegame filename into metadata fields on the save descriptor
void BSSaveDataSystemUtility__Entry::ParseFileName(const char* path /* src: GUESS (high) */) {
    SKD_FN(14159bbc0);
    char hexBuf[4];  // src: GUESS (medium) scratch for two decoded hex digits

    BSString_Assign_9ebc0((char*)&this->fileName, path, 0);

    ScrapArrHolder arr;  // src: GUESS (high) split of the filename on '_' or '.'
    BSString_Split(path, str_Char5F, &arr, true);

    *(uint8_t*)&this->fileNameValid = 0;
    const char* def = str_Empty_19;  // src: GUESS (medium) fallback empty string

    uint32_t sz = arr.base.size;  // src: GUESS (medium) token count
    if (sz != 0) {
        const char* s = arr.data[sz - 1].data;  // src: GUESS (medium) last token
        const char* p = s ? s : def;  // src: GUESS (medium) last token or fallback
        uint32_t ver = strtoul(p, nullptr, 10);  // src: GUESS (medium) format version
        this->fileNameVersion = ver;
        uint32_t curSz = arr.base.size;  // src: GUESS (medium) token count after version
        if (ver == 1) {
            *(uint8_t*)&this->fileNameValid = (curSz == 9);
        } else {
            *(uint8_t*)&this->fileNameValid = 0;
        }
        FreeBlockAndNull((void**)&arr.data[curSz - 1]);
        --arr.base.size;
        if (!*(uint8_t*)&this->fileNameValid)
            return;

        const char* firstToken = arr.data[0].data;
        const char* first = firstToken ? firstToken : def;  // src: GUESS (medium) first token, save type prefix
        uint64_t prefixLen;  // src: GUESS (medium) length of matched save type prefix
        if (BGSSaveLoadManager_IsSaveFileNameAutosave(first)) {
            this->saveTypeName.data = str_Autosave;
            BSSaveDataSystemUtility_Entry_SetSaveType((char*)this, 0);
            prefixLen = kInt64_8;
        } else if (BGSSaveLoadManager_IsSaveFileNameGenerated(first)) {
            this->saveTypeName.data = str_Save;
            BSSaveDataSystemUtility_Entry_SetSaveType((char*)this, 1);
            prefixLen = kInt64_4;
        } else if (BGSSaveLoadManager_IsSaveFileNameQuicksave(first)) {
            this->saveTypeName.data = str_Quicksave;
            BSSaveDataSystemUtility_Entry_SetSaveType((char*)this, 2);
            prefixLen = kInt64_9;
        } else {
            *(uint8_t*)&this->fileNameValid = 0;
            goto check_valid;
        }
        this->saveNumber = strtoul(first + prefixLen, nullptr, 10);
    }

check_valid:
    if (!*(uint8_t*)&this->fileNameValid)
        return;

    {
        const char* characterHexText = arr.data[1].data;  // src: GUESS (medium) character id token
        this->characterID = strtoul(characterHexText ? characterHexText : def, nullptr, 16);

        const char* moddedText = arr.data[2].data;  // src: GUESS (medium) modded flag token
        *(uint8_t*)&this->modded = strtoul(moddedText ? moddedText : def, nullptr, 10) & 1;

        const char* sLast = arr.data[arr.base.size - 1].data;  // src: GUESS (medium) last token
        this->unk168 = strtoul(sLast ? sLast : def, nullptr, 10);

        FreeBlockAndNull((void**)&arr.data[arr.base.size - 1]);
        uint32_t newSz = --arr.base.size;  // src: GUESS (medium) token count after pop

        BSStr* dateElem = &arr.data[newSz - 1];  // src: GUESS (medium) 14-char date token
        uint16_t dlen = dateElem->len;
        uint16_t ffff = 0xFFFF;  // src: GUESS (medium) sentinel meaning length is NUL-terminated
        u64 neg1 = ~0ULL;  // src: GUESS (medium) counter start for strlen-style scan
        uint32_t actualLen;  // src: GUESS (medium) date token length
        if (dlen == ffff) {
            const char* dp = dateElem->data;  // src: GUESS (medium) date text
            size_t idx = neg1;  // src: GUESS (medium) strlen index
            do {
                ++idx;
            } while (dp[idx] != 0);
            actualLen = idx;
        } else {
            actualLen = dlen;
        }

        if (actualLen == 14) {
            TempStr ts;  // src: GUESS (medium) reusable temp string for date pieces
            const char* dp = dateElem->data;  // src: GUESS (medium) date text
            BSString_Set_0d710(&ts.s, dp ? dp : def, 4);
            strtoul(ts.s.data ? ts.s.data : def, nullptr, 10);

            const char* monthText = arr.data[arr.base.size - 1].data;  // src: GUESS (low) date piece
            BSString_Set_0d710(&ts.s, (monthText ? monthText : def) + 4, 2);
            strtoul(ts.s.data ? ts.s.data : def, nullptr, 10);

            const char* dayText = arr.data[arr.base.size - 1].data;  // src: GUESS (low) date piece
            BSString_Set_0d710(&ts.s, (dayText ? dayText : def) + 6, 2);
            strtoul(ts.s.data ? ts.s.data : def, nullptr, 10);

            const char* hourText = arr.data[arr.base.size - 1].data;  // src: GUESS (low) date piece
            BSString_Set_0d710(&ts.s, (hourText ? hourText : def) + 8, 2);
            strtoul(ts.s.data ? ts.s.data : def, nullptr, 10);

            const char* minuteText = arr.data[arr.base.size - 1].data;  // src: GUESS (low) date piece
            BSString_Set_0d710(&ts.s, (minuteText ? minuteText : def) + 10, 2);
            strtoul(ts.s.data ? ts.s.data : def, nullptr, 10);

            const char* secondText = arr.data[arr.base.size - 1].data;  // src: GUESS (low) date piece
            BSString_Set_0d710(&ts.s, (secondText ? secondText : def) + 12, 2);
            strtoul(ts.s.data ? ts.s.data : def, nullptr, 10);
        }

        FreeBlockAndNull((void**)&arr.data[arr.base.size - 1]);
        uint32_t szAfterDate = --arr.base.size;  // src: GUESS (medium) token count after date

        const char* pLoc = arr.data[szAfterDate - 1].data;  // src: GUESS (medium) location token
        BSString_Set_0d710((BSStr*)&this->playTimeText, pLoc ? pLoc : def, 0);
        FreeBlockAndNull((void**)&arr.data[arr.base.size - 1]);
        uint32_t szAfterLoc = --arr.base.size;  // src: GUESS (medium) token count after location

        const char* pTime = arr.data[szAfterLoc - 1].data;  // src: GUESS (medium) time token
        BSString_Set_0d710((BSStr*)&this->locationName, pTime ? pTime : def, 0);
        FreeBlockAndNull((void**)&arr.data[arr.base.size - 1]);
        --arr.base.size;

        const char* pName = arr.data[3].data;  // src: GUESS (medium) character name token
        if (pName)
            def = pName;
        BSStr* nameField = (BSStr*)&this->characterName;  // src: GUESS (medium) character name field
        BSString_Set_0d710(nameField, def, 0);

        uint32_t outIdx = 0;  // src: GUESS (medium) write index into decoded name
        const char* cur = arr.data[3].data;  // src: GUESS (medium) cursor over hex-encoded name
        if (cur && *cur) {
            do {
                if (!cur[1])
                    break;
                for (s64 i = 0; i < 2; ++i) {  // src: GUESS (medium) hex digit index
                    char c = *cur++;  // src: GUESS (medium) current hex digit
                    if ((uint8_t)(c - '0') > 9u && (uint8_t)(c - 'A') > 5u) {
                        *(uint8_t*)&this->fileNameValid = 0;
                        goto finish_name;
                    }
                    hexBuf[i] = c;
                }
                if (!*(uint8_t*)&this->fileNameValid)
                    break;
                hexBuf[2] = 0;
                char decoded = strtoul(hexBuf, nullptr, 16);  // src: GUESS (medium) decoded byte
                char* dst = nameField->data;  // src: GUESS (medium) name buffer
                if (dst) {
                    uint16_t nlen = nameField->len;  // src: GUESS (medium) stored name length
                    uint32_t curLen;  // src: GUESS (medium) effective name length
                    if (nlen == ffff) {
                        size_t k = neg1;  // src: GUESS (medium) strlen index
                        do {
                            ++k;
                        } while (dst[k] != 0);
                        curLen = k;
                    } else {
                        curLen = nlen;
                    }
                    if (outIdx < curLen) {
                        dst[outIdx] = decoded;
                        if (!decoded) {
                            uint16_t newLen = ffff;  // src: GUESS (low) new stored length
                            if (outIdx <= 0xFFFF)
                                newLen = outIdx;
                            nameField->len = newLen;
                        }
                    }
                }
                ++outIdx;
            } while (*cur);

        finish_name:
            if (outIdx) {
                char* dst = nameField->data;  // src: GUESS (medium) name buffer
                if (dst) {
                    uint16_t nlen = nameField->len;  // src: GUESS (medium) stored name length
                    uint32_t curLen;  // src: GUESS (medium) effective name length
                    if (nlen == ffff) {
                        do {
                            ++neg1;
                        } while (dst[neg1] != 0);
                        curLen = neg1;
                    } else {
                        curLen = nlen;
                    }
                    if (outIdx < curLen) {
                        dst[outIdx] = 0;
                        if (outIdx <= 0xFFFF)
                            ffff = outIdx;
                        nameField->len = ffff;
                    }
                }
            }
        }
    }
}

// sub_14159aea0  name: BSSaveDataSystemUtility__Entry::GetCharacterID  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
unsigned int BSSaveDataSystemUtility__Entry::GetCharacterID() {
    SKD_FN(14159aea0);
    return this->characterID;
}

// sub_14159aed0  name: BSSaveDataSystemUtility__Entry::GetFileNameValid  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
unsigned int BSSaveDataSystemUtility__Entry::GetFileNameValid() {
    SKD_FN(14159aed0);
    return this->fileNameValid;
}

// sub_14159af70  name: BSSaveDataSystemUtility__Entry::SetSaveType  // src: GUESS (confidence: high) (writes the field at that offset; nothing else happens)
void BSSaveDataSystemUtility__Entry::SetSaveType(unsigned int b) {
    SKD_FN(14159af70);
    this->saveType = b;
}
