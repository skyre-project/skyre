// MenuTopicManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuTopicManager.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/MenuTopicManager.h"
#include "bs_spin_lock.h"
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectREFR;

struct BGSStoryTeller;

extern "C" clib::BSSpinLock DAT_143211af0;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
static __forceinline void ClearArray(clib::BSTArray<BGSDialogueBranch*>& array) {
    if (array.data) {
        BSTArrayHeapAllocator_Deallocate(&array);
        array.size = 0;
    }
}
extern "C" void BGSStoryTeller_BuildDialogueMenuTopicArrays(BGSStoryTeller* p, int a, void* b);  // 14053bfc0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int isref);  // 1415a97da
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" char DAT_1420de310[];
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420db9f8[];
extern "C" unsigned DAT_14219e55c;

// sub_1405f0fa0  name: MenuTopicManager::Shutdown  // src: GUESS (confidence: medium) (recursive global spin lock, then clears topLevel/blocking branch holders; called from BeginShutDownQ)
// Forgets all dialogue branches and, if there were any, tells the story teller to drop what it has for them.
unsigned long MenuTopicManager::Shutdown() {
    SKD_FN(1405f0fa0);
    spinlock::Lock(&g_MenuTopicManager_data);
    if (this->topLevelBranches.size || this->blockingBranches.size) {
        ClearArray(this->blockingBranches);
        ClearArray(this->topLevelBranches);
        BGSStoryTeller_BuildDialogueMenuTopicArrays(BGSStoryTeller_pInstance, 0, 0);
        BGSStoryTeller_BuildDialogueMenuTopicArrays(BGSStoryTeller_pInstance, 1, 0);
    }
    spinlock::Unlock(&g_MenuTopicManager_data);
    return 0;  // nobody uses it
}

// sub_1405f1330  name: MenuTopicManager::SaveGame  // src: LE_MAP (?SaveGame@MenuTopicManager@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405f1330: calls sub_140639b00/sub_14017ebe0, then refcount-releases the out object at +0x20/+0x28.
long long MenuTopicManager::SaveGame(BGSSaveGameBuffer* outBuf /* src: GUESS (low) */) {
    SKD_FN(1405f1330);
    unsigned speakerHandle;  // src: GUESS (medium)
    TESObjectREFR* outObj;  // src: GUESS (medium)
    u64 ret;  // src: GUESS (medium)
    // WriteTag3 of the last topic info pointer
    outBuf->WriteTag3((unsigned long long)this->lastTopicInfo);
    speakerHandle = this->lastSpeaker;
    outObj = 0;
    // resolve the speaker handle to its object (BSPointerHandle::GetAndInvalidate)
    BSPointerHandleManagerInterface_GetSmartPointer(&speakerHandle, &outObj);
    TESObjectREFR* obj = outObj;  // src: GUESS (medium)
    outBuf->WriteTag3((unsigned long long)outObj);
    if (obj) {
        long prevCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (low)
        unsigned newCount = prevCount - 1;  // src: GUESS (medium)
        ret = newCount;
        // release the inner object once its refcount low bits hit zero
        if ((newCount & 0x3ff) == 0)
            ((NiRefObject*)&static_cast<BSHandleRefObject&>(*obj))->DeleteThis();
    }
    return ret;
}

// sub_1405f13d0  name: MenuTopicManager::SelectTopic  // src: GUESS (confidence: medium) (string-keyed form lookups cast to TESTopicInfo and speaker ref, stored on self, returns speaker hand)
// sub_1405f13d0: two RTTI-checked form lookups; stores casts at +0x78 and a form id at +0x6c.
long long MenuTopicManager::SelectTopic(BGSLoadGameBuffer* namePtr /* src: GUESS (medium) */) {
    SKD_FN(1405f13d0);
    int formKey = 0;  // src: GUESS (low) out-param of the string lookup
    namePtr->ReadTag3(&formKey);
    TESForm* topicForm = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    this->lastTopicInfo = (TESTopicInfo*)RTDynamicCast_a97da(topicForm, 0, (void*)TESForm_TypeDescriptor, (void*)TESTopicInfo_TypeDescriptor, 0);

    formKey = 0;
    namePtr->ReadTag3(&formKey);
    TESForm* speakerForm = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    TESObjectREFR* speakerRef = (TESObjectREFR*)RTDynamicCast_a97da(speakerForm, 0, (void*)TESForm_TypeDescriptor, (void*)TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (low)
    if (!speakerRef || (speakerRef->_refCount & 0x3ff) != 0) {
        unsigned speakerHandle;  // src: GUESS (low)
        CreateRefHandle(&speakerHandle, speakerRef);
        unsigned result = speakerHandle;
        this->lastSpeaker = speakerHandle;
        return result;
    } else {
        unsigned result = BSUntypedPointerHandle_16_10_hNull;
        this->lastSpeaker = BSUntypedPointerHandle_16_10_hNull;
        return result;
    }
}
