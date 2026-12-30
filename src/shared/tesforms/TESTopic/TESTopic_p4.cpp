// TESTopic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTopic.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140205ff0.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/TESTopic.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESTopicInfo.h"
#include "global_names.h"  // global names
struct TESDataHandler;
struct TESFile;
struct TESForm;
struct TESTopicInfo;

// Opaque_1403edf40_info: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403edf40_info;

namespace {
// Struct_1403edf40_reentryGuard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403edf40_reentryGuard {
    unsigned char guard;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1403edf40_reentryGuard) == 0x8, "Struct_1403edf40_reentryGuard layout");
}
extern "C" unsigned int TESFileArray_IndexInArray(void* a, TESFile* b);  // 1401e2690
extern "C" bool TESDataHandler_ConstructObject(TESDataHandler* self, TESFile* file, bool onlyGameForms, TESForm* form, bool allowsNoCell);  // 1401c1050
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESTopicInfo_SetInfoIndex(TESTopicInfo* a, unsigned short b);  // 1403f2620
extern "C" unsigned int DAT_14369a278;
extern "C" long long DAT_1431e0a00;
extern "C" unsigned int DAT_142078250;
extern "C" unsigned int DAT_142078940;
extern "C" unsigned int DAT_142078a30;
extern "C" long long DAT_14219ded8;
extern "C" TESTopicInfo* DAT_1421a3680;

// sub_1403edf40  name: TESTopic::RefreshFromSourceFiles  // src: GUESS (confidence: medium) (takes TESTopic self, re-reads source TESFile chain, guards re-entry, then reprocesses topicInfos arr)
// Form-refresh dispatch: TLS re-entry guard, lookup/validation chain, then two loops over the array at +0x48.
void TESTopic::RefreshFromSourceFiles(TESFile* refreshSource /* src: GUESS (low) */) {
    SKD_FN(1403edf40);
    Struct_140205ff0* sourceArray = (Struct_140205ff0*)this->sourceFiles.array;  // src: GUESS (medium)
    if (!sourceArray)
        return;
    unsigned int storedCount = sourceArray->unk08;  // src: GUESS (medium)
    if ((unsigned int)TESFileArray_IndexInArray(sourceArray, refreshSource) == storedCount)
        return;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (high)
    // TLS slot holding the re-entry guard byte at +0x5d8
    Struct_1403edf40_reentryGuard* reentryGuard = (Struct_1403edf40_reentryGuard*)&tls[g_tls_index]->constructingObject;  // src: GUESS (medium)
    TESTopic_pLastTopic = (long long)this;
    unsigned char savedGuard = reentryGuard->guard;  // src: GUESS (medium)
    reentryGuard->guard = 1;
    TESFile* refreshFile = refreshSource->GetThreadSafeFile(0x4000u);  // src: GUESS (medium)
    if (refreshFile && (refreshFile->IsOpen() || refreshFile->OpenTES(0, 0))) {
        if ((((char*)refreshSource) == (char*)TESForm_GetFile(this, 0) &&
             (refreshFile->Seek(this->firstFileOffset),
              refreshFile->currentform.formID == this->formID)) ||
            refreshFile->FindForm(this)) {
            if (refreshFile->SeekNextForm(true, false) &&
                refreshFile->currentform.form == g_TESObjectCELL_CreateGroupData_int &&
                refreshFile->currentform.formID == 7 &&
                refreshFile->SeekNextForm(true, false)) {
                unsigned int currentFormType;  // src: GUESS (medium)
                for (;;) {
                    for (;;) {
                        currentFormType = refreshFile->currentform.form;
                        if (currentFormType != g_TESTopic_RefreshFromSourceFiles_int)
                            break;
                        TESDataHandler_ConstructObject((TESDataHandler*)g_pTESDataHandler, refreshFile, 0, 0, 0);
                        refreshFile->SeekNextForm(true, false);
                    }
                    if (currentFormType != g_TESFile_int)
                        break;
                    if (pLastLoadedInfo) {
                        unsigned int recordFormID = refreshFile->currentform.formID;  // src: GUESS (medium)
                        if (recordFormID <= 0xFFFFFFFDu)
                            pLastLoadedInfo->fileOffset = recordFormID;
                    }
                    refreshFile->SeekNextForm(true, false);
                }
            }
        }
    }
    this->Compact();
    unsigned short secondIndex = 0;  // src: GUESS (low)
    unsigned short firstIndex = 0;  // src: GUESS (low)
    if (this->numTopicInfos) {
        unsigned int count;  // src: GUESS (medium)
        do {
            Opaque_1403edf40_info* info = (Opaque_1403edf40_info*)((char**)this->topicInfos)[(size_t)firstIndex];  // src: GUESS (medium)
            if (info)
                TESTopicInfo_SetInfoIndex((TESTopicInfo*)info, firstIndex);
            count = this->numTopicInfos;
            ++firstIndex;
        } while ((unsigned int)firstIndex < count);
        if (count) {
            do {
                TESTopicInfo* info2 = (TESTopicInfo*)((char**)this->topicInfos)[(size_t)secondIndex];  // src: GUESS (medium) [retyped info2 -> TESTopicInfo: GUESS (confidence: medium), read off the code]
                if (info2) {
                    char* infoVtbl = *(char**)info2;  // src: GUESS (medium)
                    // back-pointer to the owning topic, then virtual call slot 0x98 / 8 = 0x13
                    info2->parentTopic = this;
                    ((TESForm*)info2)->InitItemImpl();
                    TESTopicInfo_SetInfoIndex(info2, secondIndex);
                }
                ++secondIndex;
            } while ((unsigned int)secondIndex < this->numTopicInfos);
        }
    }
    reentryGuard->guard = savedGuard;
}
