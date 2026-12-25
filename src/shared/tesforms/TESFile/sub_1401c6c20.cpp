// name: TESFile::FindExteriorCellByEditorID  // src: GUESS (confidence: medium) (opens file, scans WRLD group for CELL matching EDID, reads XCLC coords, returns parent worldspace)
// sub_1401c6c20: scans TESFile for a CELL matching an EDID in a WRLD group, reading XCLC coordinates and parent TESWorldSpace.
#include "types/TESWorldSpace.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;

extern "C" void* MemoryManager_Allocate_21170(unsigned long long size);  // 140121170
extern "C" void MemoryManager_Free_21210(void* p);  // 140121210
extern "C" char TESFile_CloseTES(TESFile* self, char force);  // 1401cac40
extern "C" TESFile* TESFile_GetIndexFile(TESFile* self, unsigned int n);  // 1401cbc90
extern "C" bool TESFile_NextGroup(TESFile* self);  // 1401ccee0
extern "C" void TESFile_GetChunkData(TESFile* a, void* b);  // 1401cdf30
extern "C" unsigned int TESFile_AdjustFormIDFileIndex(TESFile* file, void* id);  // 1401ce440
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" unsigned int TESForm_GetFormTypeFromFormString(unsigned int sig);  // 1401e5c10
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da

extern "C" unsigned int DAT_142078250;
extern "C" unsigned int DAT_1420787c0;
extern "C" unsigned int DAT_1420788c8;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de138[];

namespace {
struct XCLCData {
    unsigned int x;
    unsigned int y;
    unsigned int flags;
};
}  // namespace

extern "C" unsigned int sub_1401c6c20(TESWorldSpace* ctx /* src: GUESS (low) */, TESFile* file /* src: GUESS (medium) */) {
    TESFile* const self_ = (TESFile*)ctx;
    if (!file || !file->OpenTES(0, 0))
        return 1;

    bool found = false;  // set once the target CELL is located
    unsigned int* recordHdr = (unsigned int*)&file->currentform;  // src: GUESS (medium)
    if (!recordHdr)
        goto DONE;

    do {
        if (found)
            break;
        bool stepOk;  // src: GUESS (medium)
        if (recordHdr[0] == g_TESObjectCELL_CreateGroupData_int) {
            if (recordHdr[3] != 0 || recordHdr[2] != g_TESDataHandler_RunCellEditorIDLookUp_int) {
                stepOk = TESFile_NextGroup(file);
            } else {
                found = true;
                stepOk = file->SeekNextForm(found, false);
            }
        } else {
            stepOk = file->SeekNextForm(true, false);
        }
        recordHdr = stepOk ? (unsigned int*)&file->currentform : nullptr;
    } while (recordHdr);

    if (found) {
        found = false;
        unsigned int* cursor = (unsigned int*)&file->currentform;  // src: GUESS (medium)
        if (cursor) {
            do {
                if (found)
                    break;
                unsigned int sig = cursor[0];
                bool advance = false;  // src: GUESS (medium)
                if (sig == g_TESDataHandler_RunCellEditorIDLookUp_int) {
                    unsigned int formId = cursor[3];
                    TESFile* masterFile = TESFile_GetIndexFile(file, (formId >> 24) + 1);  // src: GUESS (medium)
                    if (!masterFile)
                        masterFile = file;
                    TESFile_AdjustFormIDFileIndex(masterFile, &formId);
                    TESForm* formObj = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
                    **(void***)ctx = RTDynamicCast_a97da(formObj, 0, desc_1420db9f8, desc_1420de138, 0);
                    advance = file->SeekNextForm(true, false);
                } else if (sig == g_BGSConstructFormsInFileMap_ConstructForms_int) {
                    unsigned int subType = file->GetCurrentSubRecordType();
                    if (subType == 0x44494445) {  // 'EDID'
                        size_t bufLen = (int)(file->actualChunkSize + 1);  // src: GUESS (medium)
                        char* edidBuf = (char*)MemoryManager_Allocate_21170(bufLen);  // src: GUESS (medium)
                        memset(edidBuf, 0, bufLen);
                        TESFile_GetChunkData(file, edidBuf);
                        if (_stricmp(edidBuf, *(const char**)self_->threadSafeParent) == 0) {
                            found = true;
                            while (subType != 0x434c4358) {  // 'XCLC'
                                if (!file->NextChunk())
                                    goto FREE_BUF;
                                subType = file->GetCurrentSubRecordType();
                                if (!subType)
                                    goto FREE_BUF;
                            }
                            {
                                XCLCData xclc = {0, 0, 0};  // src: GUESS (medium)
                                file->ReadData(&xclc, 0xC);
                                if (*(unsigned char*)&file->isBigEndian != 0) {
                                    volatile unsigned int vx = _byteswap_ulong(xclc.x);
                                    xclc.x = vx;
                                    volatile unsigned int vy = _byteswap_ulong(xclc.y);
                                    xclc.y = vy;
                                }
                                *(unsigned int*)self_->threadSafeFileMap = xclc.x;
                                *(unsigned int*)self_->memoryBuffer = xclc.y;
                            }
                        }
                    FREE_BUF:
                        MemoryManager_Free_21210(edidBuf);
                    }
                    advance = file->SeekNextForm(true, false);
                } else if (sig == g_TESObjectCELL_CreateGroupData_int) {
                    unsigned int gtype = cursor[3];
                    if (gtype == 0) {
                        unsigned int label = cursor[2];
                        if (label == g_TESDataHandler_RunCellEditorIDLookUp_int) {
                            advance = file->SeekNextForm(true, false);
                        } else {
                            if ((unsigned char)TESForm_GetFormTypeFromFormString(label) > 0x47u)
                                advance = false;
                        }
                    } else if (gtype == 1) {
                        advance = file->SeekNextForm(true, false);
                    } else if (gtype > 3) {
                        if (gtype <= 5) {
                            advance = file->SeekNextForm(true, false);
                        } else if (gtype == 6) {
                            advance = TESFile_NextGroup(file);
                        }
                    }
                }
                cursor = advance ? (unsigned int*)&file->currentform : nullptr;
            } while (cursor);
        }
    }

DONE:
    TESFile_CloseTES(file, 0);
    if (!found) {
        **(void***)ctx = nullptr;
        return 1;
    }
    return 0;
}
