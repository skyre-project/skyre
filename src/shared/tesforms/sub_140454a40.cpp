// name: BGSPackageProcedureSDM::InitSDM  // src: LE_MAP (?InitSDM@BGSPackageProcedureSDM@@YAXXZ, matched by unique string "DialogueActivate")
// sub_140454a40 -- one-time registration of the AI-world-location, procedure-tree-item and
// procedure-tree-exec-state factories (AutoRegisterCreator<T, Factory> globals).
// Each entry: key = BSFixedString(name); then a thread-safe static guard (CRT _Init_thread_header
// sub_1415a7d0c / footer sub_1415a7cac against the TLS epoch at +0x2a08) constructs the creator
// object in place: insert {key -> &creator} into the factory manager (getter()+8), set the
// creator's vtable, register its atexit dtor.  Between the groups it publishes the three
// location creators and runs the per-type registration functions; finally sets the done flag.
// EH residual: retail also unwinds the creator base dtors / _Init_thread_abort on throw; not modelled.
#include "types/BGSPackageDataTopic.h"
#include "types/BGSProcedureAcquire.h"
#include "types/BGSProcedureActivate.h"
#include "types/BGSProcedureDialogue.h"
#include "types/BGSProcedureDialogueActivate.h"
#include "types/BGSProcedureEat.h"
#include "types/BGSProcedureEscort.h"
#include "types/AutoRegisterCreator.h"
#include "types/BGSProcedureFlee.h"
#include "types/BGSProcedureFlightGrab.h"
#include "types/BGSProcedureFollow.h"
#include "types/BGSProcedureFollowTo.h"
#include "types/BGSProcedureForceGreet.h"
#include "types/BGSProcedureGuard.h"
#include "types/BGSProcedureHoldPosition.h"
#include "types/BGSProcedureHover.h"
#include "types/BGSProcedureKeepAnEyeOn.h"
#include "types/BGSProcedureLock.h"
#include "types/BGSProcedureOrbit.h"
#include "types/BGSProcedurePursue.h"
#include "types/BGSProcedureSandbox.h"
#include "types/BGSProcedureSay.h"
#include "types/BGSProcedureSit.h"
#include "types/BGSProcedureSleep.h"
#include "types/BGSProcedureTravel.h"
#include "types/BGSProcedureUnlock.h"
#include "types/BGSProcedureUseIdleMarker.h"
#include "types/BGSProcedureUseMagic.h"
#include "types/BGSProcedureUseWeapon.h"
#include "types/BGSProcedureWander.h"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* self, const char* s);  // 140eb0f90: BSFixedString ctor
extern "C" void BSFixedString_assign_b11e0(void* self, void* rhs);  // 140eb11e0: BSFixedString assign
extern "C" void BSFixedString_Release(void* self);  // 140eb1100: BSFixedString dtor
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer
extern "C" int crt_atexit(void (*f)());  // 1415a7930: atexit
extern "C" __declspec(thread) int bootB_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_1431e91ec;
extern "C" void dtor_14178b140();
extern "C" void dtor_14178b150();
extern "C" void dtor_14178b160();
extern "C" void dtor_14178b170();
extern "C" void dtor_14178b180();
extern "C" void dtor_14178b190();
extern "C" void dtor_14178b1a0();
extern "C" void dtor_14178b1b0();
extern "C" void dtor_14178b1c0();
extern "C" void dtor_14178b1d0();
extern "C" void dtor_14178b1e0();
extern "C" void dtor_14178b1f0();
extern "C" void dtor_14178b200();
extern "C" void dtor_14178b210();
extern "C" void dtor_14178b220();
extern "C" void dtor_14178b230();
extern "C" void dtor_14178b240();
extern "C" void dtor_14178b250();
extern "C" void dtor_14178b260();
extern "C" void dtor_14178b270();
extern "C" void dtor_14178b280();
extern "C" void dtor_14178b290();
extern "C" void dtor_14178b2a0();
extern "C" void dtor_14178b2b0();
extern "C" void dtor_14178b2c0();
extern "C" void dtor_14178b2d0();
extern "C" void dtor_14178b2e0();
extern "C" void dtor_14178b2f0();
extern "C" void dtor_14178b300();
extern "C" void dtor_14178b310();
extern "C" void dtor_14178b320();
extern "C" void dtor_14178b330();
extern "C" void dtor_14178b340();
extern "C" void dtor_14178b350();
extern "C" void dtor_14178b360();
extern "C" void dtor_14178b370();
extern "C" void dtor_14178b380();
extern "C" void dtor_14178b390();
extern "C" void dtor_14178b3a0();
extern "C" void dtor_14178b3b0();
extern "C" char* BSTSingletonImplicit_QInstance();  // 140449860
extern "C" char* BGSProcedureTreeExecStateFactory_QInstance();  // 14045adc0
extern "C" char* sub_14045ae70();
extern "C" void BSTScatterTable_Insert_56560(void* mgr, void* key, void** creator, void* out);  // 140456560
extern "C" void BSTScatterTable_Insert_56710(void* mgr, void* key, void** creator, void* out);  // 140456710
extern "C" void BSTHashMap_Insert_568c0(void* mgr, void* key, void** creator, void* out);  // 1404568c0
extern "C" void BGSProcedureDone_InitSDM();  // 14045c6e0
extern "C" void BGSProcedurePatrol_InitSDM();  // 140479880
extern "C" void AutoRegisterCreator_ctor();  // 140483a90
extern "C" void BGSProcedureWait_InitSDM();  // 140494620
extern "C" char DAT_1418c78e0[];
extern "C" char DAT_1418c7940[];
extern "C" char DAT_1418c79a0[];
extern "C" char DAT_1418c7a20[];
extern "C" char DAT_1418c7a80[];
extern "C" char DAT_1418c7ae0[];
extern "C" char DAT_1418c7b40[];
extern "C" char DAT_1418c7ba0[];
extern "C" char DAT_1418c7c20[];
extern "C" char DAT_1418c7c80[];
extern "C" char DAT_1418c7ce0[];
extern "C" char DAT_1418c7d40[];
extern "C" char DAT_1418c7da0[];
extern "C" char DAT_1418c7e00[];
extern "C" char DAT_1418c7e60[];
extern "C" char DAT_1418c7ec0[];
extern "C" char DAT_1418c7f20[];
extern "C" char DAT_1418c7f80[];
extern "C" char DAT_1418c7fe0[];
extern "C" char DAT_1418c8040[];
extern "C" char DAT_1418c80a0[];
extern "C" char DAT_1418c8100[];
extern "C" char DAT_1418c8160[];
extern "C" char DAT_1418c81c0[];
extern "C" char DAT_1418c8220[];
extern "C" char DAT_1418c8280[];
extern "C" char DAT_1418c82e0[];
extern "C" char DAT_1418c8340[];
extern "C" char DAT_1418c83a0[];
extern "C" char DAT_1418c8400[];
extern "C" char DAT_1418c8460[];
extern "C" char DAT_1418c84c0[];
extern "C" char DAT_1418c8520[];
extern "C" char DAT_1418c8580[];
extern "C" char DAT_1418c85e0[];
extern "C" char DAT_1418c8640[];
extern "C" char DAT_1418c86a0[];
extern "C" char DAT_1418c8700[];
extern "C" char DAT_1418c8760[];
extern "C" char DAT_1418c87c0[];
extern "C" char DAT_1420b0f68[];
extern "C" char DAT_1420b0f70[];
extern "C" char DAT_1420b0f78[];
extern "C" char DAT_1420b0f80[];
extern "C" char DAT_1420b0f88[];
extern "C" char DAT_1420b0f90[];
extern "C" char DAT_1420b0f98[];
extern "C" char DAT_1420b0fa0[];
extern "C" char DAT_1420b0fa8[];
extern "C" char DAT_1420b0fb0[];
extern "C" char DAT_1420b0fb8[];
extern "C" char DAT_1420b0fc0[];
extern "C" char DAT_1420b0fc8[];
extern "C" char DAT_1420b0fd0[];
extern "C" char DAT_1420b0fd8[];
extern "C" char DAT_1420b0fe0[];
extern "C" char DAT_1420b0fe8[];
extern "C" char DAT_1420b0ff0[];
extern "C" char DAT_1420b0ff8[];
extern "C" char DAT_1420b1000[];
extern "C" char DAT_1420b1008[];
extern "C" char DAT_1420b1010[];
extern "C" char DAT_1420b1018[];
extern "C" char DAT_1420b1020[];
extern "C" char DAT_1420b1028[];
extern "C" char DAT_1420b1030[];
extern "C" char DAT_1420b1038[];
extern "C" char DAT_1420b1040[];
extern "C" char DAT_1420b1048[];
extern "C" char DAT_1420b1050[];
extern "C" char DAT_1420b1058[];
extern "C" char DAT_1420b1060[];
extern "C" char DAT_1420b1068[];
extern "C" char DAT_1420b1070[];
extern "C" char DAT_1420b1078[];
extern "C" char DAT_1420b1080[];
extern "C" char DAT_1420b1088[];
extern "C" char DAT_1420b1090[];
extern "C" char DAT_1420b1098[];
extern "C" char DAT_1420b10a0[];
extern "C" char DAT_1431e7788[];
extern "C" char DAT_1431e7790[];
extern "C" char DAT_1431e7798[];
extern "C" char DAT_1431eadf0[];
extern "C" char DAT_1431ec688[];
extern "C" char DAT_1431ec6a0[];
extern "C" char DAT_1431ec6c8[];
extern "C" char DAT_1431ec700[];
extern "C" char DAT_1431ec728[];
extern "C" char DAT_1431ec760[];
extern "C" char DAT_1431ec788[];
extern "C" char DAT_1431ec7a0[];
extern "C" char DAT_1431ec7d0[];
extern "C" char DAT_1431ec800[];
extern "C" char DAT_1431ec830[];
extern "C" char DAT_1431ec848[];
extern "C" char DAT_1431ec860[];
extern "C" char DAT_1431ec878[];
extern "C" char DAT_1431ec898[];
extern "C" char DAT_1431ec8b0[];
extern "C" char DAT_1431ec8c8[];
extern "C" char DAT_1431ec910[];
extern "C" char DAT_1431ec928[];
extern "C" char DAT_1431ec940[];
extern "C" char DAT_1431ec960[];
extern "C" char DAT_1431ec978[];
extern "C" char DAT_1431ec988[];
extern "C" char DAT_1431ec990[];
extern "C" char DAT_1431ec998[];
extern "C" char DAT_1431ec9a0[];
extern "C" char DAT_1431ec9a8[];
extern "C" char DAT_1431ec9b0[];
extern "C" char DAT_1431ec9b8[];
extern "C" char DAT_1431ec9c0[];
extern "C" char DAT_1431ec9c8[];
extern "C" char DAT_1431ec9d8[];
extern "C" char DAT_1431ec9f0[];
extern "C" char DAT_1431eca08[];
extern "C" char DAT_1431eca20[];
extern "C" char DAT_1431eca38[];
extern "C" int DAT_1431e91f0;
extern "C" int DAT_1431e91f4;
extern "C" int DAT_1431e91f8;
extern "C" int DAT_1431e91fc;
extern "C" int DAT_1431e9200;
extern "C" int DAT_1431e9204;
extern "C" int DAT_1431e9208;
extern "C" int DAT_1431e920c;
extern "C" int DAT_1431e9210;
extern "C" int DAT_1431e9214;
extern "C" int DAT_1431e9218;
extern "C" int DAT_1431e921c;
extern "C" int DAT_1431e9220;
extern "C" int DAT_1431e9224;
extern "C" int DAT_1431e9228;
extern "C" int DAT_1431e922c;
extern "C" int DAT_1431e9230;
extern "C" int DAT_1431e9234;
extern "C" int DAT_1431e9238;
extern "C" int DAT_1431e923c;
extern "C" int DAT_1431e9240;
extern "C" int DAT_1431e9244;
extern "C" int DAT_1431e9248;
extern "C" int DAT_1431e924c;
extern "C" int DAT_1431e9250;
extern "C" int DAT_1431e9254;
extern "C" int DAT_1431e9258;
extern "C" int DAT_1431e925c;
extern "C" int DAT_1431e9260;
extern "C" int DAT_1431e9264;
extern "C" int DAT_1431e9268;
extern "C" int DAT_1431e926c;
extern "C" int DAT_1431e9270;
extern "C" int DAT_1431e9274;
extern "C" int DAT_1431e9278;
extern "C" int DAT_1431e927c;
extern "C" int DAT_1431e9280;
extern "C" int DAT_1431e9284;
extern "C" int DAT_1431e9288;
extern "C" int DAT_1431e928c;
extern "C" void* DAT_1431e7770;
extern "C" void* DAT_1431e7778;
extern "C" void* DAT_1431e7780;

namespace {
struct FixedStr {
    void* p;
    __forceinline ~FixedStr() { BSFixedString_Release(this); }
};
struct Empty {};
typedef char* (*GetMgr)();
typedef void (*RegFn)(void* mgr, void* key, void** creator, void* out);

// The one object that makes parts of one kind.
struct Factory {
    const char* name;
    char* key;  // BSFixedString with the name
    int* isMade;  // guard of the static object
    char* object;
    char* vtable;
    void (*destroy)();
};

// Makes the factory's static object if that has not happened yet, and adds it to the list of its group.
__forceinline void Register(const Factory& factory, GetMgr getGroup, RegFn addToGroup) {
    {
        FixedStr name;
        BSFixedString_assign_b11e0(factory.key, BSFixedString_ctor_b0f90(&name, factory.name));
    }
    if (*factory.isMade <= bootB_tls2a08)
        return;
    crt_Init_thread_header(factory.isMade);
    if (*factory.isMade != -1)
        return;
    void* creator = factory.object;
    Empty isNew;
    addToGroup(getGroup() + 8, factory.key, &creator, &isNew);
    *(void**)factory.object = factory.vtable;
    crt_atexit(factory.destroy);
    crt_Init_thread_footer(factory.isMade);
}
}

extern "C" void  // The start of the AI packages: registers what makes the parts of a package when one is loaded. Each part is known by a name that stands in
    // the plugin: kinds of places, kinds of procedure trees, and the running state of each tree and procedure.
    extern "C" void
    sub_140454a40() {
    static const Factory kLocations[] = {
        {"LocRef", BGSTypedItem_BGSAIWorldLocationRefRadius_BGSAIWorldLocation_TypeName, &BGSPackageProcedureSDM_InitSDM_guard, g_AutoRegisterFactory_BGSAIWorldLocationRefRadius_IAIWorldLocation_BGSAIWorldLocationFac, AutoRegisterCreator_BGSAIWorldLocationRefRadius_BGSAIWorldLocationFactory_vftable, dtor_14178b160},
        {"LocPt", BGSTypedItem_BGSAIWorldLocationPointRadius_BGSAIWorldLocation_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_2, g_AutoRegisterFactory_BGSAIWorldLocationPointRadius_IAIWorldLocation_BGSAIWorldLocationF, AutoRegisterCreator_BGSAIWorldLocationPointRadius_BGSAIWorldLocationFactory_vftable, dtor_14178b150},
        {"LocCell", BGSTypedItem_BGSAIWorldLocationInteriorCell_BGSAIWorldLocation_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_3, g_AutoRegisterFactory_BGSAIWorldLocationInteriorCell_IAIWorldLocation_BGSAIWorldLocation, AutoRegisterCreator_BGSAIWorldLocationInteriorCell_BGSAIWorldLocationFactory_vftable, dtor_14178b140},
    };
    static const Factory kTrees[] = {
        {"Procedure", BGSTypedItem_BGSProcedureTreeProcedure_BGSProcedureTreeConditionalItem_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_4, g_AutoRegisterFactory_BSFixedString_IProcedureTreeItem_32, AutoRegisterCreator_BSFixedString_IProcedureTreeItem_32_vftable, dtor_14178b2e0},
        {"Sequence", BGSTypedItem_BGSProcedureTreeSequence_BGSProcedureTreeBranch_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_5, g_AutoRegisterFactory_BSFixedString_IProcedureTreeItem_32_2, AutoRegisterCreator_BSFixedString_IProcedureTreeItem_32_vftable_2, dtor_14178b310},
        {"Stacked", BGSTypedItem_BGSProcedureTreeStacked_BGSProcedureTreeBranch_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_6, g_AutoRegisterFactory_BSFixedString_IProcedureTreeItem_32_3, AutoRegisterCreator_BSFixedString_IProcedureTreeItem_32_vftable_3, dtor_14178b350},
        {"Simultaneous", BGSTypedItem_BGSProcedureTreeSimultaneous_BGSProcedureTreeBranch_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_7, g_AutoRegisterFactory_BSFixedString_IProcedureTreeItem_32_4, AutoRegisterCreator_BSFixedString_IProcedureTreeItem_32_vftable_4, dtor_14178b330},
        {"Random", BGSTypedItem_BGSProcedureTreeRandom_BGSProcedureTreeBranch_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_8, g_AutoRegisterFactory_BSFixedString_IProcedureTreeItem_32_5, AutoRegisterCreator_BSFixedString_IProcedureTreeItem_32_vftable_5, dtor_14178b2f0},
    };
    static const Factory kStates[] = {
        {"Sequence", BGSTypedItem_BGSProcedureTreeOneChildExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_9, g_AutoRegisterFactory_BGSProcedureTreeSequenceExecState_IProcedureTreeExecState_BGSProce, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureTreeSequenceExecState_BGSProcedure_vftable, dtor_14178b320},
        {"Stacked", g_BGSTypedItem_BGSProcedureTreeOneChildExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_10, g_AutoRegisterFactory_BGSProcedureTreeStackedExecState_IProcedureTreeExecState_BGSProced, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureTreeStackedExecState_BGSProcedureT_vftable, dtor_14178b360},
        {"Simultaneous", g_BGSTypedItem_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_11, g_AutoRegisterFactory_BGSProcedureTreeSimultaneousExecState_IProcedureTreeExecState_BGSP, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureTreeSimultaneousExecState_BGSProce_vftable, dtor_14178b340},
        {"Random", BGSTypedItem_BGSProcedureTreeOneChildExecState_TypeName_2, &BGSPackageProcedureSDM_InitSDM_guard_12, g_AutoRegisterFactory_BGSProcedureTreeRandomExecState_IProcedureTreeExecState_BGSProcedu, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureTreeRandomExecState_BGSProcedureTr_vftable, dtor_14178b300},
        {"Acquire", BGSTypedItem_BGSProcedureAcquireExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_13, g_AutoRegisterFactory_BGSProcedureAcquireExecState_IProcedureTreeExecState_BGSProcedureT, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureAcquireExecState_BGSProcedureTreeE_vftable, dtor_14178b170},
        {"Activate", BGSTypedItem_BGSProcedureActivateExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_14, g_AutoRegisterFactory_BGSProcedureActivateExecState_IProcedureTreeExecState_BGSProcedure, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureActivateExecState_BGSProcedureTree_vftable, dtor_14178b180},
        {"DialogueActivate", BGSTypedItem_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_15, g_AutoRegisterFactory_BGSProcedureDialogueActivateExecState_IProcedureTreeExecState_BGSP, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureDialogueActivateExecState_BGSProce_vftable, dtor_14178b190},
        {"Dialogue", BGSTypedItem_BGSProcedureDialogueExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_16, g_AutoRegisterFactory_BGSProcedureDialogueExecState_IProcedureTreeExecState_BGSProcedure, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureDialogueExecState_BGSProcedureTree_vftable, dtor_14178b1a0},
        {"Done", BGSTypedItem_BGSProcedureDoneExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_17, g_AutoRegisterFactory_BGSProcedureDoneExecState_IProcedureTreeExecState_BGSProcedureTree, AutoRegisterCreator_BGSProcedureDoneExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b1b0},
        {"Eat", BGSTypedItem_BGSProcedureEatExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_18, g_AutoRegisterFactory_BGSProcedureEatExecState_IProcedureTreeExecState_BGSProcedureTreeE, AutoRegisterCreator_BGSProcedureEatExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b1c0},
        {"Escort", BGSTypedItem_BGSProcedureEscortExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_19, g_AutoRegisterFactory_BGSProcedureEscortExecState_IProcedureTreeExecState_BGSProcedureTr, AutoRegisterCreator_BGSProcedureEscortExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b1d0},
        {"Find", BGSTypedItem_BGSProcedureFindExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_20, g_AutoRegisterFactory_BGSProcedureFindExecState_IProcedureTreeExecState_BGSProcedureTree, AutoRegisterCreator_BGSProcedureFindExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b1e0},
        {"Flee", BGSTypedItem_BGSProcedureFleeExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_21, g_AutoRegisterFactory_BGSProcedureFleeExecState_IProcedureTreeExecState_BGSProcedureTree, AutoRegisterCreator_BGSProcedureFleeExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b1f0},
        {"FlightGrab", BGSTypedItem_BGSProcedureFlightGrabExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_22, g_AutoRegisterFactory_BGSProcedureFlightGrabExecState_IProcedureTreeExecState_BGSProcedu, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureFlightGrabExecState_BGSProcedureTr_vftable, dtor_14178b200},
        {"Follow", BGSTypedItem_BGSProcedureFollowExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_23, g_AutoRegisterFactory_BGSProcedureFollowExecState_IProcedureTreeExecState_BGSProcedureTr, AutoRegisterCreator_BGSProcedureFollowExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b210},
        {"Guard", BGSTypedItem_BGSProcedureGuardExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_24, g_AutoRegisterFactory_BGSProcedureGuardExecState_IProcedureTreeExecState_BGSProcedureTre, AutoRegisterCreator_BGSProcedureGuardExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b220},
        {"HoldPosition", BGSTypedItem_BGSProcedureHoldPositionExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_25, g_AutoRegisterFactory_BGSProcedureHoldPositionExecState_IProcedureTreeExecState_BGSProce, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureHoldPositionExecState_BGSProcedure_vftable, dtor_14178b230},
        {"Hover", BGSTypedItem_BGSProcedureHoverExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_26, g_AutoRegisterFactory_BGSProcedureHoverExecState_IProcedureTreeExecState_BGSProcedureTre, AutoRegisterCreator_BGSProcedureHoverExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b240},
        {"KeepAnEyeOn", BGSTypedItem_BGSProcedureKeepAnEyeOnExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_27, g_AutoRegisterFactory_BGSProcedureKeepAnEyeOnExecState_IProcedureTreeExecState_BGSProced, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureKeepAnEyeOnExecState_BGSProcedureT_vftable, dtor_14178b250},
        {"LockUnlock", BGSTypedItem_BGSProcedureLockUnlockExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_28, g_AutoRegisterFactory_BGSProcedureLockUnlockExecState_IProcedureTreeExecState_BGSProcedu, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureLockUnlockExecState_BGSProcedureTr_vftable, dtor_14178b260},
        {"Orbit", BGSTypedItem_BGSProcedureOrbitExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_29, g_AutoRegisterFactory_BGSProcedureOrbitExecState_IProcedureTreeExecState_BGSProcedureTre, AutoRegisterCreator_BGSProcedureOrbitExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b270},
        {"Patrol", BGSTypedItem_BGSProcedurePatrolExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_30, g_AutoRegisterFactory_BGSProcedurePatrolExecState_IProcedureTreeExecState_BGSProcedureTr, AutoRegisterCreator_BGSProcedurePatrolExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b280},
        {"Sandbox", BGSTypedItem_BGSProcedureSandboxExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_31, g_AutoRegisterFactory_BGSProcedureSandboxExecState_IProcedureTreeExecState_BGSProcedureT, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureSandboxExecState_BGSProcedureTreeE_vftable, dtor_14178b290},
        {"Say", BGSTypedItem_BGSProcedureSayExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_32, g_AutoRegisterFactory_BGSProcedureSayExecState_IProcedureTreeExecState_BGSProcedureTreeE, AutoRegisterCreator_BGSProcedureSayExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b2a0},
        {"Shout", BGSTypedItem_BGSProcedureShoutExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_33, g_AutoRegisterFactory_BGSProcedureShoutExecState_IProcedureTreeExecState_BGSProcedureTre, AutoRegisterCreator_BGSProcedureShoutExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b2b0},
        {"SitSleep", BGSTypedItem_BGSProcedureSitSleepExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_34, g_AutoRegisterFactory_BGSProcedureSitSleepExecState_IProcedureTreeExecState_BGSProcedure, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureSitSleepExecState_BGSProcedureTree_vftable, dtor_14178b2c0},
        {"Travel", BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_35, g_AutoRegisterFactory_BGSProcedureTravelExecState_IProcedureTreeExecState_BGSProcedureTr, AutoRegisterCreator_BGSProcedureTravelExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b2d0},
        {"UseIdleMarker", BGSTypedItem_BGSProcedureUseIdleMarkerExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_36, g_AutoRegisterFactory_BGSProcedureUseIdleMarkerExecState_IProcedureTreeExecState_BGSProc, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureUseIdleMarkerExecState_BGSProcedur_vftable, dtor_14178b370},
        {"UseMagic", BGSTypedItem_BGSProcedureUseMagicExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_37, g_AutoRegisterFactory_BGSProcedureUseMagicExecState_IProcedureTreeExecState_BGSProcedure, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureUseMagicExecState_BGSProcedureTree_vftable, dtor_14178b380},
        {"UseWeapon", BGSTypedItem_BGSProcedureUseWeaponExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_38, g_AutoRegisterFactory_BGSProcedureUseWeaponExecState_IProcedureTreeExecState_BGSProcedur, AutoRegisterCreator_AutoRegisterCreator_BGSProcedureUseWeaponExecState_BGSProcedureTre_vftable, dtor_14178b390},
        {"Wait", BGSTypedItem_BGSProcedureWaitExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_39, g_AutoRegisterFactory_BGSProcedureWaitExecState_IProcedureTreeExecState_BGSProcedureTree, AutoRegisterCreator_BGSProcedureWaitExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b3a0},
        {"Wander", BGSTypedItem_BGSProcedureWanderExecState_IProcedureTreeExecState_TypeName, &BGSPackageProcedureSDM_InitSDM_guard_40, g_AutoRegisterFactory_BGSProcedureWanderExecState_IProcedureTreeExecState_BGSProcedureTr, AutoRegisterCreator_BGSProcedureWanderExecState_BGSProcedureTreeExecStateFactory_vftable, dtor_14178b3b0},
    };
    if (g_BGSPackageProcedureSDM_InitSDM_flag) return;
    for (const Factory& factory : kLocations) Register(factory, BSTSingletonImplicit_QInstance, BSTScatterTable_Insert_56560);
    g_pAutoRegisterCreator = g_AutoRegisterFactory_BGSAIWorldLocationRefRadius_IAIWorldLocation_BGSAIWorldLocationFac;
    g_pAutoRegisterCreator_2 = g_AutoRegisterFactory_BGSAIWorldLocationPointRadius_IAIWorldLocation_BGSAIWorldLocationF;
    BGSAIWorldLocationInteriorCell_LocFactory = g_AutoRegisterFactory_BGSAIWorldLocationInteriorCell_IAIWorldLocation_BGSAIWorldLocation;
    BGSPackageDataTopic::InitSDM();
    for (const Factory& factory : kTrees) Register(factory, sub_14045ae70, BSTHashMap_Insert_568c0);
    BGSProcedureAcquire::InitSDM();
    BGSProcedureActivate::InitSDM();
    BGSProcedureDialogue::InitSDM();
    BGSProcedureDialogueActivate::InitSDM();
    BGSProcedureDone_InitSDM();
    BGSProcedureEat::InitSDM();
    BGSProcedureEscort::InitSDM();
    AutoRegisterCreator::init();
    BGSProcedureFlee::InitSDM();
    BGSProcedureFlightGrab::InitSDM();
    BGSProcedureFollow::InitSDM();
    BGSProcedureFollowTo::InitSDM();
    BGSProcedureForceGreet::InitSDM();
    BGSProcedureGuard::InitSDM();
    BGSProcedureHoldPosition::InitSDM();
    BGSProcedureHover::InitSDM();
    BGSProcedureKeepAnEyeOn::InitSDM();
    BGSProcedureLock::InitSDM();
    BGSProcedureOrbit::InitSDM();
    BGSProcedurePatrol_InitSDM();
    BGSProcedurePursue::InitSDM();
    BGSProcedureSandbox::InitSDM();
    BGSProcedureSay::InitSDM();
    AutoRegisterCreator_ctor();
    BGSProcedureSit::InitSDM();
    BGSProcedureSleep::InitSDM();
    BGSProcedureTravel::InitSDM();
    BGSProcedureUnlock::InitSDM();
    BGSProcedureUseIdleMarker::InitSDM();
    BGSProcedureUseMagic::InitSDM();
    BGSProcedureUseWeapon::InitSDM();
    BGSProcedureWander::InitSDM();
    BGSProcedureWait_InitSDM();
    for (const Factory& factory : kStates) Register(factory, BGSProcedureTreeExecStateFactory_QInstance, BSTScatterTable_Insert_56710);
    g_BGSPackageProcedureSDM_InitSDM_flag = 1;
}
