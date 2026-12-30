// TESResponse: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESResponse.h
#include "types/TESResponse.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "types/Struct_1403ec8a0.h"
#include "types/TESFile.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/TESIdleForm.h"
#include "types/TESTopicInfo.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/TESTopic.h"
#include "types/TESQuest.h"
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct Entry {
    uint64_t key;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}
struct TESFile;
namespace {
// Struct_1403ec980_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ec980_out {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1403ec980_out) == 0x28, "Struct_1403ec980_out layout");
}
namespace {
struct Holder {
    unsigned long long begin;
    unsigned char* cur;
    unsigned long long size;
    char owns;                          // +0x18
    unsigned char swap;                 // +0x19, the byte sub_1401ceac0 fills from file +0x2e9 (was past the 0x1a-byte reader: uninitialised stack)
};

extern "C" void* TESFileChunkBuffer_ctor(void* self /* src: GUESS (high) */, TESFile* rec /* src: GUESS (high) */);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void* readerHandle /* src: GUESS (medium) */) noexcept;  // 1401cec10

}
struct BGSSoundDescriptorForm;
struct TESForm;
namespace {
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);
extern "C" long long ResponseWarn(const char*, TESTopicInfo*, unsigned int);
extern "C" BGSSoundDescriptorForm* BGSAudio_GetSoundDescriptor_59a10(unsigned int key);
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de338[];
extern "C" char desc_1420dfd60[];
extern "C" char str_1418623f0[];
extern "C" char str_141845468[];
extern "C" char str_141862400[];
extern "C" char str_141862410[];
extern "C" unsigned DAT_14209cdb8;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
// sub_1403ed000: if a3 != null, format "%08X_%u" (a3+0x14 & 0xFFFFFF, a1[0x10]) into a2 if a1[0x10] != 0, else copy "New Response".
namespace {
// Struct_1403ed000_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ed000_form {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ed000_form) == 0x18, "Struct_1403ed000_form layout");
}
namespace {
}
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long cap, const char* src);
extern "C" bool TESFile_TestRecordFlagsBit9(void* a);
extern "C" char DAT_1417f5da0[];
extern "C" char* DAT_14209cd58;
namespace {
struct DummyEH {
    uint64_t a;
    uint32_t b;
    __forceinline DummyEH() : a(0), b(0) {}
    __forceinline ~DummyEH() {}
};
}
// Opaque_1403ed3d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ed3d0_unused;
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t n, const char* src);
extern "C" char DAT_1418245e0[];

// sub_1403ec130  name: TESResponse::KillSDM  // src: FO4_PDB (?KillSDM@TESResponse@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 2.6 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403ec130: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
void TESResponse::KillSDM() {
    SKD_FN(1403ec130);
    Table* self = (Table*)this;
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    // one-time init guard for the memory manager (state == 2 means ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear the next link of every new slot (entries are 24 bytes apart)
    if (newTable && newSize) {
        Entry** p = &newTable->next;
        uint32_t c = newSize;
        do {
            *p = nullptr;
            p += 3;
            --c;
        } while (c);
    }

    // reinsert live entries from the old table into the new one
    if (oldTable) {
        for (Entry* it = oldTable; oldSize; ++it) {
            --oldSize;
            if (it->next != nullptr) {
                unsigned hashFirst;
                BSCRC32_CRC_8Bytes(&hashFirst, it->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->size - 1;
                    Entry* slot = &tbl[hashFirst & mask];
                    if (slot->next != nullptr) {
                        // collision: find a free slot, scanning down from lastFree
                        uint32_t fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            uint32_t lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];
                                if (cand->next == nullptr)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned hashSecond;
                        BSCRC32_CRC_8Bytes(&hashSecond, slot->key);
                        Entry* head = &tbl[hashSecond & (self->size - 1)];
                        if (slot == head) {
                            memcpy_s(freeSlot, sizeof(Entry), it, sizeof(Entry));
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            for (Entry* cur = head->next; cur != slot; cur = cur->next)
                                head = cur;
                            memcpy_s(freeSlot, sizeof(Entry), slot, sizeof(Entry));
                            head->next = freeSlot;
                            *slot = *it;
                            slot->next = self->sentinel;
                        }
                    } else {
                        *slot = *it;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}

// sub_1403ec980  name: TESResponse::Load  // src: LE_MAP (?Load@TESResponse@@QAEXPAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403ec980: parse a TDRT record via bounds-checked reader (big-endian aware), fill out-struct, release reader.
void TESResponse::Load(TESFile* rec /* src: GUESS (high) */) {
    SKD_FN(1403ec980);
    Struct_1403ec8a0* out /* src: GUESS (medium) */ = (Struct_1403ec8a0*)this;
    if (!rec)
        return;
    if (rec->GetCurrentSubRecordType() != 0x54445254u)
        return;

    Holder reader;  // src: GUESS (medium)
    TESFileChunkBuffer_ctor(&reader, rec);

    u64 dataEnd = reader.begin + reader.size;  // src: GUESS (high)

    if ((unsigned long long)reader.cur + 4 <= dataEnd) {
        out->animFaceArchType = *(unsigned int*)reader.cur;
        if (reader.swap)
            out->animFaceArchType = _byteswap_ulong(out->animFaceArchType);
        reader.cur += 4;
    }
    if ((unsigned long long)reader.cur + 4 <= dataEnd) {
        out->percent = *(unsigned int*)reader.cur;
        if (reader.swap)
            out->percent = _byteswap_ulong(out->percent);
        reader.cur += 4;
    }
    if ((unsigned long long)reader.cur + 4 <= dataEnd) {
        unsigned int value = *(unsigned int*)reader.cur;  // src: GUESS (medium)
        if (reader.swap)
            value = _byteswap_ulong(value);
        *(unsigned long long*)&out->unk08 = value;
        reader.cur += 4;
    }
    if ((unsigned long long)reader.cur + 1 <= dataEnd) {
        out->responseNumber = *reader.cur;
        reader.cur += 1;
    }
    if ((unsigned long long)reader.cur + 1 <= dataEnd)
        reader.cur += 1;
    if ((unsigned long long)reader.cur + 1 <= dataEnd)
        reader.cur += 1;
    if ((unsigned long long)reader.cur + 1 <= dataEnd)
        reader.cur += 1;

    if ((unsigned long long)reader.cur + 4 <= dataEnd) {
        unsigned int value = *(unsigned int*)reader.cur;  // src: GUESS (medium)
        if (reader.swap)
            value = _byteswap_ulong(value);
        *(unsigned long long*)&out->voiceSound = value;
        reader.cur += 4;
    }
    if ((unsigned long long)reader.cur + 1 <= dataEnd) {
        out->useEmotion = *reader.cur;
        reader.cur += 1;
    }
    if ((unsigned long long)reader.cur + 1 <= dataEnd)
        reader.cur += 1;
    if ((unsigned long long)reader.cur + 1 <= dataEnd)
        reader.cur += 1;
    if ((unsigned long long)reader.cur + 1 <= dataEnd)
        reader.cur += 1;

    TESFileChunkBuffer_dtor(&reader);
}

// sub_1403ecb10  name: TESResponse::InitItem  // src: LE_MAP (?InitItem@TESResponse@@QAEXPAVTESForm@@@Z, matched by unique string "listener idle")
// Resolve four form-id slots on a record (form lookup + RTTI cast / sound lookup, reporting failures), then default a flag from a global.
TESIdleForm* TESResponse::InitItem(TESTopicInfo* nameArg /* src: GUESS (low) */) {
    SKD_FN(1403ecb10);
    TESResponse* record /* src: GUESS (medium) */ = this;
    unsigned formID /* name src: FO4_PDB */ = *(int*)&record->topic;  // name was: formId (GUESS medium)
    if (formID) {
        if (nameArg) {
            TESFile* fileHandle = TESForm_GetFile(nameArg, -1);  // src: GUESS (medium) [retyped fileHandle -> TESFile: GUESS (confidence: low), read off the code]
            TESForm_AddCompileIndex((TESForm*)&formID, fileHandle);
            TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
            long long castResult = (long long)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de338, 0);  // src: GUESS (medium)
            record->topic = castResult;
            if (!castResult)
                ResponseWarn(str_TESTopic, nameArg, formID);
        }
    }
    formID = *(int*)&record->sound;
    if (formID) {
        if (nameArg) {
            TESFile* fileHandle = TESForm_GetFile(nameArg, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex((TESForm*)&formID, fileHandle);
            long long soundForm = (long long)BGSAudio_GetSoundDescriptor_59a10(formID);  // src: GUESS (low)
            record->sound = soundForm;
            if (!soundForm)
                ResponseWarn(str_Sound_copy2, nameArg, formID);
        }
    }
    formID = *(int*)&record->speakerIdle;
    if (formID) {
        if (nameArg) {
            TESFile* fileHandle = TESForm_GetFile(nameArg, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex((TESForm*)&formID, fileHandle);
            TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
            long long castResult = (long long)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dfd60, 0);  // src: GUESS (medium)
            record->speakerIdle = castResult;
            if (!castResult)
                ResponseWarn(str_SpeakerIdle, nameArg, formID);
        }
    }
    formID = *(int*)&record->listenerIdle;
    long long returnValue = formID;  // src: GUESS (medium)
    if (formID) {
        if (nameArg) {
            TESFile* fileHandle = TESForm_GetFile(nameArg, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex((TESForm*)&formID, fileHandle);
            TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
            returnValue = (long long)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dfd60, 0);  // src: GUESS (low)
            record->listenerIdle = returnValue;
            if (!returnValue)
                returnValue = ResponseWarn(str_ListenerIdle, nameArg, formID);  // src: GUESS (low)
        }
    }
    if (*(int*)record) {
        returnValue = (long long)iStandardEmotionValue;
        if (iStandardEmotionValue)
            ((int*)record)[1] = (int)iStandardEmotionValue;
    }
    return (TESIdleForm*)returnValue;  // src: GUESS (low)
}

// sub_1403ecd00  name: TESResponse::GetAudioQuestTopicCombined  // src: LE_MAP (?GetAudioQuestTopicCombined@TESResponse@@SAXPAVTESTopic@@PADI@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
void TESResponse::GetAudioQuestTopicCombined(void** apTopic /* name src: FO4_PDB */, char* apOutBuffer /* name src: FO4_PDB */, unsigned int auiBufferSize /* name src: FO4_PDB */) {
    SKD_FN(1403ecd00);
    size_t dstCap;  // src: GUESS (high) copy of cap
    long long leftSrc;  // src: GUESS (medium) name string of obj[8]
    char* leftDst;  // src: GUESS (medium) write cursor into leftBuf
    char ch;  // src: GUESS (high) byte being copied
    long long rightSrc;  // src: GUESS (medium) name string of *obj
    char* rightDst;  // src: GUESS (medium) write cursor into rightBuf
    char trailChar;  // src: GUESS (high) byte being copied
    u64 rightLen;  // src: GUESS (medium) strlen of rightBuf
    u64 leftLen;  // src: GUESS (medium) strlen of leftBuf
    char* trunc;  // src: GUESS (medium) terminator position when names are too long
    char rightBuf[272];  // retail: ONE 0x110 buffer at rsp+0x30 (+d0 lea rax,[rsp+0x3f] = &rightBuf[15], +d7 lea rax,[rsp+0x49] = &rightBuf[0x19])  // src: GUESS (medium)
    char leftBuf[272];  // src: GUESS (medium)
    if (auiBufferSize) {
        dstCap = auiBufferSize;
        if (apOutBuffer) {
            if (apTopic && apTopic[8]) {
                *apOutBuffer = 0;
                leftSrc = (*(long long (**)(void*))(*(char**)apTopic[8] + 0x190))(apTopic[8]);
                leftDst = &leftBuf[-leftSrc];
                do {
                    ch = *(char*)leftSrc;
                    leftDst[leftSrc] = *(char*)leftSrc;
                    ++leftSrc;
                } while (ch);
                rightSrc = (long long)((TESTopic*)apTopic)->GetFormEditorID();
                rightDst = &rightBuf[-rightSrc];
                do {
                    trailChar = *(char*)rightSrc;
                    rightDst[rightSrc] = *(char*)rightSrc;
                    ++rightSrc;
                } while (trailChar);
                rightLen = 0xFFFFFFFFFFFFFFFFULL;
                leftLen = 0xFFFFFFFFFFFFFFFFULL;
                do
                    ++leftLen;
                while (leftBuf[leftLen]);
                do
                    ++rightLen;
                while (rightBuf[rightLen]);
                if (leftLen + rightLen > 0x19) {
                    if (leftLen <= 0xA) {
                        trunc = &rightBuf[0x19] - leftLen;
                    } else {
                        leftBuf[0xA] = 0;
                        trunc = &rightBuf[15];
                    }
                    *trunc = 0;
                }
                crt_sprintf_s_18990(apOutBuffer, dstCap, "%s_%s", leftBuf, rightBuf);
            }
        }
    }
}

// sub_1403ed000  name: TESResponse::GetAudioFilename  // src: LE_MAP (?GetAudioFilename@TESResponse@@QBEXPADPAVTESTopic@@PAVTESTopicInfo@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1403ed000: if a3 != null, format "%08X_%u" (a3+0x14 & 0xFFFFFF, a1[0x10]) into a2 if a1[0x10] != 0, else copy "New Response".
void TESResponse::GetAudioFilename(char* dst /* src: GUESS (high) */, void* form__p) {
    SKD_FN(1403ed000);
    TESResponse* response /* src: GUESS (medium) */ = this;
    Struct_1403ed000_form* form /* src: GUESS (medium) */ = (Struct_1403ed000_form*)form__p;
    if (form) {
        unsigned int count = response->responseID;  // src: GUESS (medium)
        if (count)
            crt_sprintf_s_18990(dst, 0x104, "%08X_%u", form->formId & 0xFFFFFF, count);
        else
            strcpy_s(dst, 0x104, "New Response");
    }
}

// sub_1403ed0b0  name: TESResponse::GetAudioFullPath  // src: LE_MAP (?GetAudioFullPath@TESResponse@@QAE_NPADPAVBGSVoiceType@@PAVTESTopic@@PAVTESTopicInfo@@@Z, matched by unique string "Data?Sound?Voice")
// sub_1403ed0b0: builds a dialogue response voice file path into dst (MAX_PATH = 0x104)
bool TESResponse::GetAudioFullPath(char* apDest /* name src: FO4_PDB */, TESForm* apVoiceType /* name src: FO4_PDB */, TESTopic* apOwnerTopic /* name src: FO4_PDB */, TESTopicInfo* apOwnerInfo /* name src: FO4_PDB */) {
    SKD_FN(1403ed0b0);
    Struct_1403ec8a0* responseBlock /* src: GUESS (low) */ = (Struct_1403ec8a0*)this;
    DummyEH eh;
    char topicName[0x104];  // src: GUESS (medium)
    char questName[0x104];  // src: GUESS (medium)
    char prefix[0x104];  // src: GUESS (medium)
    char filename[0x104];  // src: GUESS (medium)

    TESTopic* topic = apOwnerTopic;  // src: GUESS (medium)
    TESTopicInfo* info = apOwnerInfo;  // src: GUESS (medium)

    if (apOwnerTopic && apOwnerInfo) {
        TESTopicInfo* origInfo = apOwnerInfo->dataInfo;
        if (origInfo) {
            info = origInfo;
            topic = origInfo->parentTopic;
        }
        unsigned char respNum = responseBlock->responseNumber;  // src: GUESS (low)
        if (respNum) {
            if (topic) {
                TESQuest* quest = topic->ownerQuest;
                if (quest) {
                    prefix[0] = 0;
                    char* qSrc = (char*)(quest->GetFormEditorID());
                    ptrdiff_t qDiff = questName - qSrc;
                    char c;
                    do {
                        c = *qSrc;
                        qSrc[qDiff] = c;
                        ++qSrc;
                    } while (c);

                    char* tSrc = (char*)(topic->GetFormEditorID());
                    ptrdiff_t tDiff = topicName - tSrc;
                    do {
                        c = *tSrc;
                        tSrc[tDiff] = c;
                        ++tSrc;
                    } while (c);

                    size_t qLen = strlen(questName);
                    size_t tLen = strlen(topicName);
                    if (qLen + tLen > 0x19) {
                        char* cut;
                        if (qLen > 0xA) {
                            questName[0xA] = 0;
                            cut = &topicName[0xF];
                        } else {
                            cut = &topicName[0x19 - qLen];
                        }
                        *cut = 0;
                    }
                    crt_sprintf_s_18990(prefix, 0x104, "%s_%s", questName, topicName);
                }
            }
            TESFile* file = TESForm_GetFile(info, 0);  // src: GUESS (medium)
            unsigned int mask = (file && TESFile_TestRecordFlagsBit9(file)) ? 0xFFFu : 0xFFFFFFu;
            unsigned int formID = info->formID & mask;
            crt_sprintf_s_18990(filename, 0x104, "%s_%08X_%u", prefix, formID, (unsigned int)respNum);
        } else {
            strcpy_s(filename, 0x104, "New Response");
        }
    }

    if (!apVoiceType)
        return false;

    TESTopicInfo* targetInfo = apOwnerInfo->dataInfo;
    if (!targetInfo)
        targetInfo = apOwnerInfo;

    TESFile* modFile = TESForm_GetFile(targetInfo, 0);  // src: GUESS (medium)
    if (!modFile)
        return false;

    const char* voiceName = apVoiceType->GetFormEditorID();
    if (!voiceName)
        return false;

    const char* modName = modFile->fileName;  // src: GUESS (medium)
    if (!modName)
        return false;

    const char* ext = sFileTypeGame_Voice;
    *apDest = 0;
    strcat_s(apDest, 0x104, "Data\\Sound\\Voice");
    strcat_s(apDest, 0x104, "\\");
    strcat_s(apDest, 0x104, modName);
    strcat_s(apDest, 0x104, "\\");
    strcat_s(apDest, 0x104, voiceName);
    strcat_s(apDest, 0x104, "\\");
    strcat_s(apDest, 0x104, filename);
    strcat_s(apDest, 0x104, str_Dot);
    strcat_s(apDest, 0x104, ext);
    return true;
}

// sub_1403ed3d0  name: TESResponse::TestAudioFullPath  // src: FO4_PDB (order: between 1403ed0b0 and 1403ed530; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 204, here 204)
// sub_1403ed3d0: clear dst, append path pieces with "\\" separators via strcat_s (0x104 buffer), return 1
char TESResponse::TestAudioFullPath(char* dst /* src: GUESS (high) */, const char* dirPath /* src: GUESS (medium) */, const char* subDir /* src: GUESS (medium) */, const char* Source /* src: GUESS (medium) */, const char* fileName /* src: GUESS (low) */, const char* suffix /* src: GUESS (low) */) {
    SKD_FN(1403ed3d0);
    Opaque_1403ed3d0_unused* unused /* src: GUESS (low) */ = (Opaque_1403ed3d0_unused*)this;
    // Build the path in dst; DAT_1418245e0 is the "\\" separator
    *dst = 0;
    strcat_s(dst, 0x104u, dirPath);
    strcat_s(dst, 0x104u, str_Backslash);
    strcat_s(dst, 0x104u, subDir);
    strcat_s(dst, 0x104u, str_Backslash);
    strcat_s(dst, 0x104u, Source);
    strcat_s(dst, 0x104u, str_Backslash);
    strcat_s(dst, 0x104u, fileName);
    strcat_s(dst, 0x104u, str_Dot);
    strcat_s(dst, 0x104u, suffix);
    return 1;
}
