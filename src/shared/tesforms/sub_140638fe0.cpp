// name: TESForm::ProcessQueuedLoad  // src: GUESS (confidence: medium) (switches on queue type 0/1/2 for havok, char controller, and animation loads; takes a TESForm and re)
// sub_140638fe0: processes or queues deferred form/reference havok and character controller load buffers
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <stdint.h>
struct BGSLoadGameBuffer;
struct NiNode;
struct TESForm;

// Opaque_140638fe0_deferredBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140638fe0_deferredBuf;

namespace {
// Struct_140638fe0_mob: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140638fe0_mob {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140638fe0_mob) == 0x100, "Struct_140638fe0_mob layout");
}

extern "C" void ExtraDataList_SetSavedAnimation(void* list, void* pval);  // 14016fd60
extern "C" void ExtraDataList_SetSavedHavokData(void* list, void* pval);  // 14016ff90
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0
extern "C" void MemoryManager_FreeAndNull_c2b90(void* pp);  // 1405c2b90
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" char* BGSLoadFormData_ctor(void* a);  // 140637370
extern "C" BGSLoadGameBuffer* BGSLoadGameBuffer_ctor(void* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(BGSLoadGameBuffer* self);  // 140637850
extern "C" void BGSLoadGameSubBuffer_CreateLoadFormData(void* self, void* recordPtr, TESForm* refr);  // 140638680
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" void AIProcess_LoadCharController(void* self, BGSLoadGameBuffer* strm);  // 140728ae0

extern "C" char vtbl_1417f63c0[];

namespace {

struct LoadFormBufferBase {
    void* vftable;
    char pad[0x20];
    __forceinline LoadFormBufferBase() {
        BGSLoadGameBuffer_ctor(this);
    }
    __forceinline ~LoadFormBufferBase() {
        BGSLoadGameBuffer_dtor((BGSLoadGameBuffer*)&vftable);
    }
};

struct LoadFormBufferMember {
    char data[0x28];
    __forceinline LoadFormBufferMember() {
        BGSLoadFormData_ctor(data);
    }
};

struct LoadFormBuffer : LoadFormBufferBase {
    LoadFormBufferMember member;
    __forceinline LoadFormBuffer() : LoadFormBufferBase(), member() {
        vftable = vtbl_1417f63c0;
    }
    __forceinline ~LoadFormBuffer() {
    }
};

}  // namespace

extern "C" void sub_140638fe0(int* queueType /* src: GUESS (medium) */, TESForm* form /* src: GUESS (high) */, Opaque_140638fe0_deferredBuf* deferredBuf /* src: GUESS (low) */) {
    TESObjectREFR* ref = form->AsReference2();  // src: GUESS (medium)
    if (ref) {
        NiNode* cell = TESObjectREFR_Get3D2(ref);  // src: GUESS (medium)
        TESObjectREFR* actor = (TESObjectREFR*)((ref->formType == 0x3E) ? ((char*)ref) : nullptr);  // src: GUESS (medium)
        if (!cell) {
            int type = *queueType;  // src: GUESS (medium)
            if (type == 0) {
                if (actor) {
                    MemoryManager_FreeAndNull_c2b90(&deferredBuf);
                } else {
                    ExtraDataList_SetSavedAnimation(&ref->extraList, &deferredBuf);
                }
            } else if (type == 1) {
                MemoryManager_FreeAndNull_c2b90(&deferredBuf);
            } else if (type == 2) {
                ExtraDataList_SetSavedHavokData(&ref->extraList, &deferredBuf);
            }
            return;
        }
    }

    int type = *queueType;  // src: GUESS (medium)
    if (type == 0) {
        LoadFormBuffer buf;  // src: GUESS (medium)
        BGSLoadGameSubBuffer_CreateLoadFormData(&deferredBuf, &buf, form);
        TESObjectREFR* r = form->AsReference2();  // src: GUESS (medium) [retyped r -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        if (r) {
            r->LoadAnimation((BGSLoadGameBuffer*)&buf);
        } else {
            unsigned int id = form->formID;  // src: GUESS (medium)
            const char* name = form->GetFormEditorID();  // src: GUESS (medium)
            SaveGameWarning("Form '%s' %08X with queued havok data is not a reference", name, id);
        }
    } else if (type == 1) {
        LoadFormBuffer buf;  // src: GUESS (medium)
        BGSLoadGameSubBuffer_CreateLoadFormData(&deferredBuf, &buf, form);
        TESObjectREFR* r = form->AsReference2();  // src: GUESS (medium)
        if (r) {
            Struct_140638fe0_mob* mob = (Struct_140638fe0_mob*)((r->formType == 0x3E) ? r : nullptr);  // src: GUESS (medium)
            if (mob) {
                if (Actor_GetCharController((char*)mob)) {
                    AIProcess_LoadCharController(mob->currentProcess, (BGSLoadGameBuffer*)&buf);
                } else {
                    unsigned int id = form->formID;  // src: GUESS (medium)
                    const char* name = form->GetFormEditorID();  // src: GUESS (medium)
                    SaveGameWarning("Mobile Object '%s' %08X with queued char controller does not have one to load", name, id);
                }
            } else {
                unsigned int id = form->formID;  // src: GUESS (medium)
                const char* name = form->GetFormEditorID();  // src: GUESS (medium)
                SaveGameWarning("Reference '%s' %08X with queued char controller is not a mobile object", name, id);
            }
        } else {
            unsigned int id = form->formID;  // src: GUESS (medium)
            const char* name = form->GetFormEditorID();  // src: GUESS (medium)
            SaveGameWarning("Form '%s' %08X with queued char controller is not a reference", name, id);
        }
    } else if (type == 2) {
        LoadFormBuffer buf;  // src: GUESS (medium)
        BGSLoadGameSubBuffer_CreateLoadFormData(&deferredBuf, &buf, form);
        TESObjectREFR* r = form->AsReference2();  // src: GUESS (medium)
        if (r) {
            r->LoadHavokData((BGSLoadGameBuffer*)&buf);
        } else {
            unsigned int id = form->formID;  // src: GUESS (medium)
            const char* name = form->GetFormEditorID();  // src: GUESS (medium)
            SaveGameWarning("Form '%s' %08X with queued havok data is not a reference", name, id);
        }
    }
}
