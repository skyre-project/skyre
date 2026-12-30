// LoadMenuOpenCloseListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadMenuOpenCloseListener.h
#include "types/LoadMenuOpenCloseListener.h"
#include "types/MenuOpenCloseEvent.h"
#include "types/_A0x64c0a5c9__LoadMenuOpenCloseListener.h"
#include "types/TESForm.h"
#include "skd.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
namespace {
// Struct_1405e82e0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e82e0_record {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e82e0_record) == 0x38, "Struct_1405e82e0_record layout");
}
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" float DAT_1420b4b08;
extern "C" float DAT_1420b4b20;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);
extern "C" unsigned int BSAudioUtil_ClampFadeTimeSeconds(float x);
extern "C" char* InitPointerHolder(void* a, void* b);
extern "C" void BSSoundCategoryHandle_Pause(void* a, unsigned short b);
extern "C" void BSSoundCategoryHandle_UnPause(void* a, unsigned short b);

// sub_1405e82e0  name: LoadMenuOpenCloseListener::ProcessEvent  // src: COMMONLIB (BSTEventSink<MenuOpenCloseEvent>::ProcessEvent, slot 1 of vtable 1418fd608 by the exe's RTTI)
// sub_1405e82e0: guarded dispatch on a2 flag; builds record from sub_140154440(0x8D) and calls sub_140cd48f0/4940
BSEventNotifyControl LoadMenuOpenCloseListener::ProcessEvent(MenuOpenCloseEvent* entry /* src: GUESS (low) first qword matched against a type vtable */) {
    SKD_FN(1405e82e0);
    if (*(void**)entry != ((void*)g_pInterfaceStrings->loadingMenu.data))
        return BSEventNotifyControl::kContinue;
    TESForm* record = BGSDefaultObjectManager_GetDefaultObject(0x8D);  // src: GUESS (medium) record built from form 0x8D
    if (*(unsigned char*)&entry->opening) {
        unsigned short scale = BSAudioUtil_ClampFadeTimeSeconds(fMenuModeFadeOutTime_Audio);  // src: GUESS (medium) float scale for flag set
        if (record) {
            unsigned long long buf;  // src: GUESS (medium) qword written by sub_140cd48e0
            InitPointerHolder(&buf, ((Struct_1405e82e0_record*)record)->soundCategory);
            BSSoundCategoryHandle_Pause(&buf, scale);
            return BSEventNotifyControl::kContinue;
        }
    } else {
        unsigned short scale = BSAudioUtil_ClampFadeTimeSeconds(fMenuModeFadeInTime_Audio);  // src: GUESS (medium) float scale for flag clear
        if (record) {
            unsigned long long buf;  // src: GUESS (medium) qword written by sub_140cd48e0
            InitPointerHolder(&buf, ((Struct_1405e82e0_record*)record)->soundCategory);
            BSSoundCategoryHandle_UnPause(&buf, scale);
        }
    }
    return BSEventNotifyControl::kContinue;
}
