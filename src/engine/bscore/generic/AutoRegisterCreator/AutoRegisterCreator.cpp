// AutoRegisterCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCreator.h
#include "types/ProcedureFactory.h"
#include "types/AutoRegisterCreator.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141833568[];
extern "C" char DAT_141835a48[];
extern "C" char DAT_1418c7880[];
extern "C" char DAT_1418c7bc0[];
extern "C" char DAT_1418dcf88[];
extern "C" char DAT_1418dd198[];
extern "C" char DAT_1418dd5f8[];
extern "C" char DAT_1418dd898[];
extern "C" char DAT_14192e038[];
extern "C" char DAT_141930e28[];
extern "C" char DAT_141943b88[];
extern "C" char DAT_141abef50[];
// Opaque_140468940_creatorSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140468940_creatorSlot;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(void* fs);  // 140eb1100
extern "C" void BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" void* ProcedureFactory_GetSingleton();  // 14045d250
extern "C" void BSTScatterTable_InsertOrAssign_5c9f0(void* mgr, void* key, void* creator);  // 14045c9f0
extern "C" void dtor_14178b5f0();
extern "C" char DAT_1431ec780[];
extern "C" int DAT_1431ec790;
extern "C" void* DAT_1420b13e8;
extern "C" char DAT_1418cb158[];
extern "C" unsigned DAT_14369a278;
namespace {
struct FS {
    void* p;
    ~FS() { BSFixedString_Release(this); }
};
}

// sub_1403248c0  name: AutoRegisterCreator<BGSMusicPaletteTrack,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSMusicPaletteTrack,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1403248c0: set IBSTCreator<BSIMusicTrack> vtable; if (flags & 1) free(this, 8); return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSMusicPaletteTrack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403248c0);
    // Store the IBSTCreator<BSIMusicTrack> vtable pointer in the object.
    *((void**)this) = IBSTCreator_BSIMusicTrack_vftable;
    // Bit 0 requests deleting the object (sized free of 8 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140325d10  name: AutoRegisterCreator<BGSMusicSilenceTrack,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSMusicSilenceTrack,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSIMusicTrack> scalar deleting dtor: set vptr, if (flags&1) free(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSMusicSilenceTrack(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140325d10);
    *((void**)this) = IBSTCreator_BSIMusicTrack_vftable;
    // Bit 0 requests freeing the object (scalar deleting destructor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140325ee0  name: AutoRegisterCreator<BGSMusicSingleTrack,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSMusicSingleTrack,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BSIMusicTrack>: set vptr, conditionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSMusicSingleTrack(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140325ee0);
    // Reset the vtable pointer to IBSTCreator<BSIMusicTrack>.
    *(void**)this = IBSTCreator_BSIMusicTrack_vftable;
    // Bit 0 of the flags requests freeing the object (sizeof 8).
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14032bc90  name: AutoRegisterCreator<BGSStandardSoundDef,BSTCreateFactoryManager<unsigned int,BGSSoundDescriptor,8> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$AutoRegisterCreator@VBGSStandardSoundDef@@V?$BSTCreateFactoryManager@IVBGSSoundDescriptor@@$07@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$AutoRegisterCreator@VBGSStandardSoundDef@@V?$BSTCreateFactoryManager@IVBGSSoundDescriptor@@$07@@)
// IBSTCreator<BGSSoundDescriptor> vtable store + conditional free (scalar deleting dtor)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSStandardSoundDef(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14032bc90);
    *((void**)this) = IBSTCreator_BGSSoundDescriptor_vftable;
    // bit 0 is the deleting flag: free the object after the vtable store
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1404571b0  name: AutoRegisterCreator<BGSAIWorldLocationInteriorCell,BGSAIWorldLocationFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSAIWorldLocationInteriorCell,BGSAIWorldLocationFactory>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IAIWorldLocation> scalar deleting dtor: set vftable, free (size 8) if flag bit0
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSAIWorldLocationInteriorCell(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404571b0);
    *(void**)this = IBSTCreator_IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404571e0  name: AutoRegisterCreator<BGSAIWorldLocationPointRadius,BGSAIWorldLocationFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSAIWorldLocationPointRadius,BGSAIWorldLocationFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IAIWorldLocation>: set vptr, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSAIWorldLocationPointRadius(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404571e0);
    *((void**)this) = IBSTCreator_IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457210  name: AutoRegisterCreator<BGSAIWorldLocationRefRadius,BGSAIWorldLocationFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSAIWorldLocationRefRadius,BGSAIWorldLocationFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<IAIWorldLocation>: set vptr, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSAIWorldLocationRefRadius(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457210);
    *((void**)this) = IBSTCreator_IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457240  name: AutoRegisterCreator<BGSProcedureAcquireExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureAcquireExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vptr store, optional sized delete)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureAcquireExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457240);
    // Reset the vtable pointer to the base creator's vtable before any free.
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // Bit 0 of flags is the deleting-destructor flag: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457270  name: AutoRegisterCreator<BGSProcedureActivateExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureActivateExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vptr, free(this,8) if flag bit0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureActivateExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457270);
    *(char**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404572a0  name: AutoRegisterCreator<BGSProcedureDialogueActivateExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureDialogueActivateExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// deleting destructor for IBSTCreator<IProcedureTreeExecState>: set vtable, optionally free
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureDialogueActivateExecState(unsigned int flags) {
    SKD_FN(1404572a0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 is the MSVC deleting-destructor flag: free the object after destruction
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404572d0  name: AutoRegisterCreator<BGSProcedureDialogueExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureDialogueExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404572d0: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vptr store, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureDialogueExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404572d0);
    // Store the creator's vtable pointer before any free.
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // Bit 0 requests delete; the object size passed to the free routine is 8.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140457300  name: AutoRegisterCreator<BGSProcedureDoneExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureDoneExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vptr, optional free(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureDoneExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457300);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457330  name: AutoRegisterCreator<BGSProcedureEatExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureEatExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457330: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, frees with size 8 if flag bit 0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureEatExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457330);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;  // store the creator vtable pointer
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);  // deleting-dtor path: free 8-byte object
    return this;  // src: GUESS (low)
}

// sub_140457360  name: AutoRegisterCreator<BGSProcedureEscortExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureEscortExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457360: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, frees if flag bit 0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureEscortExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457360);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;  // reset vptr to this class's vtable
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // bit 0 requests freeing the object (src: GUESS (low))
    return this;  // src: GUESS (low)
}

// sub_140457390  name: AutoRegisterCreator<BGSProcedureFindExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureFindExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457390: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (sets vftable, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureFindExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457390);
    // Reset the vtable pointer first; bit 0 of flags requests freeing the 8-byte object.
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404573c0  name: AutoRegisterCreator<BGSProcedureFleeExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureFleeExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404573c0: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vtable, frees if flag bit 0 set, returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureFleeExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404573c0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // Bit 0 of the flags requests freeing the object (scalar deleting dtor).
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1404573f0  name: AutoRegisterCreator<BGSProcedureFlightGrabExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureFlightGrabExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404573f0: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, conditionally frees (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureFlightGrabExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404573f0);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457420  name: AutoRegisterCreator<BGSProcedureFollowExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureFollowExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>: set vtable, free(this, 8) if flag bit 0
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureFollowExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457420);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;
}

// sub_140457450  name: AutoRegisterCreator<BGSProcedureGuardExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureGuardExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureGuardExecState(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140457450);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140457480  name: AutoRegisterCreator<BGSProcedureHoldPositionExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureHoldPositionExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureHoldPositionExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457480);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 requests freeing the object (size 8), as in a scalar deleting destructor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404574b0  name: AutoRegisterCreator<BGSProcedureHoverExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureHoverExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureHoverExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404574b0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 requests deleting the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404574e0  name: AutoRegisterCreator<BGSProcedureKeepAnEyeOnExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureKeepAnEyeOnExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vftable, conditionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureKeepAnEyeOnExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404574e0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of flags requests freeing the object (deleting-dtor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140457510  name: AutoRegisterCreator<BGSProcedureLockUnlockExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureLockUnlockExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting dtor: set vptr, free(this, 8) if flags&1, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureLockUnlockExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140457510);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140457540  name: AutoRegisterCreator<BGSProcedureOrbitExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureOrbitExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457540: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtable store, optional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureOrbitExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457540);
    // Reset the vtable pointer first, then free the object only when bit 0 (delete flag) is set.
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457570  name: AutoRegisterCreator<BGSProcedurePatrolExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedurePatrolExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedureTreeExecState> scalar deleting destructor: set vtable, free(this, 8) if flag bit0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedurePatrolExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457570);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404575a0  name: AutoRegisterCreator<BGSProcedureSandboxExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureSandboxExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>: set vptr, optional sized delete(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureSandboxExecState(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1404575a0);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1404575d0  name: AutoRegisterCreator<BGSProcedureSayExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureSayExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureSayExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404575d0);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457600  name: AutoRegisterCreator<BGSProcedureShoutExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IProcedureTreeExecState>; the LE vtable of the class has the same number of slots and this function there; 94 of 94 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureShoutExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457600);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457630  name: AutoRegisterCreator<BGSProcedureSitSleepExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureSitSleepExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457630: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vptr store, optional sized free, return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureSitSleepExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457630);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of flags requests freeing the object after the vptr reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457660  name: AutoRegisterCreator<BGSProcedureTravelExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureTravelExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457660: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtbl store, optional free(size 8))
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureTravelExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457660);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404576f0  name: AutoRegisterCreator<BGSProcedureTreeRandomExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureTreeRandomExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404576f0: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureTreeRandomExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404576f0);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of the flags requests freeing the object itself (size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140457750  name: AutoRegisterCreator<BGSProcedureTreeSequenceExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureTreeSequenceExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457750: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureTreeSequenceExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457750);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404577b0  name: AutoRegisterCreator<BGSProcedureTreeSimultaneousExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureTreeSimultaneousExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>: set vptr, free(this, 8) if flag&1, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureTreeSimultaneousExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404577b0);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 = delete-this flag; frees the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457810  name: AutoRegisterCreator<BGSProcedureTreeStackedExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureTreeStackedExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedureTreeExecState> (vptr store; delete if flag&1, size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureTreeStackedExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457810);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457840  name: AutoRegisterCreator<BGSProcedureUseIdleMarkerExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureUseIdleMarkerExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureUseIdleMarkerExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140457840);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140457870  name: AutoRegisterCreator<BGSProcedureUseMagicExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureUseMagicExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<IProcedureTreeExecState>: set vftable, free if flag bit 0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureUseMagicExecState(unsigned int flags) {
    SKD_FN(140457870);
    *((void**)this) = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1404578a0  name: AutoRegisterCreator<BGSProcedureUseWeaponExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureUseWeaponExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureUseWeaponExecState(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1404578a0);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1404578d0  name: AutoRegisterCreator<BGSProcedureWaitExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureWaitExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404578d0: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtable store; if (flags&1) free(this,8)).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureWaitExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404578d0);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140457900  name: AutoRegisterCreator<BGSProcedureWanderExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureWanderExecState,BGSProcedureTreeExecStateFactory>::`scalar deleting destructor', vtable sim 0.73)
// sub_140457900: IBSTCreator<IProcedureTreeExecState> scalar deleting dtor (vtable store, conditional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureWanderExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140457900);
    *(char**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    // bit 0 of the flags requests freeing the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404dff40  name: AutoRegisterCreator<PathingCell,BSTSmartPointerPathingFactoryManager<BSPathingCell,64> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$AutoRegisterCreator@VPathingCell@@V?$BSTSmartPointerPathingFactoryManager@VBSPathingCell@@$0EA@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$AutoRegisterCreator@VPathingCell@@V?$BSTSmartPointerPathingFactoryManager@VBSPathingCell@@$0EA@@@)
// IBSTCreator<BSPathingCell> scalar deleting dtor: set vtable, free if flags&1, return this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingCell(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404dff40);
    *(void**)this = IBSTCreator_BSPathingCell_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404e0d20  name: AutoRegisterCreator<PathingDoor,BSTSmartPointerPathingFactoryManager<BSPathingDoor,64> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$AutoRegisterCreator@VPathingDoor@@V?$BSTSmartPointerPathingFactoryManager@VBSPathingDoor@@$0EA@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$AutoRegisterCreator@VPathingDoor@@V?$BSTSmartPointerPathingFactoryManager@VBSPathingDoor@@$0EA@@@)
// sub_1404e0d20: IBSTCreator<BSPathingDoor> scalar deleting dtor (vtable store, conditional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingDoor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404e0d20);
    *(void**)this = IBSTCreator_BSPathingDoor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404e2400  name: AutoRegisterCreator<PathingLockData,BSTSmartPointerPathingFactoryManager<BSPathingLockData,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingLockData,BSTSmartPointerPathingFactoryManager<BSPathingLockData,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404e2400: scalar deleting dtor for IBSTCreator<BSPathingLockData>; sets vtable, frees if flag bit0 set
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingLockData(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404e2400);
    *(char**)this = IBSTCreator_BSPathingLockData_vftable;
    // bit 0 of flags is the "free storage" request of a scalar deleting dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404e3200  name: AutoRegisterCreator<PathingRequest,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequest,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSPathingRequest> scalar deleting destructor: set vtable, delete if flag bit 0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e3200);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404f21e0  name: AutoRegisterCreator<PathingRequestClosePoint,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestClosePoint,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSPathingRequest> scalar deleting dtor: set vptr, free(this, 8) if flags&1, return this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestClosePoint(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f21e0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f2730  name: AutoRegisterCreator<PathingRequestClosestGoal,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestClosestGoal,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BSPathingRequest>: sets vtable, conditionally frees (size 8), returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestClosestGoal(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f2730);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f4160  name: AutoRegisterCreator<PathingRequestCover,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestCover,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f4160);
    // Install this class's vtable pointer.
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 requests freeing the object; the size 8 is passed to the deallocator.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f4e20  name: AutoRegisterCreator<PathingRequestFlee,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestFlee,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// BSPathingRequest scalar deleting dtor: set vptr, optionally free this (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestFlee(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(1404f4e20);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f51d0  name: AutoRegisterCreator<PathingRequestFly,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestFly,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f51d0: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, optional free when flags&1), returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestFly(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f51d0);
    // Reset the vtable pointer to the creator's vtable before any free.
    *(char**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1404f5850  name: AutoRegisterCreator<PathingRequestFlyAction,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestFlyAction,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f5850: IBSTCreator<BSPathingRequest> scalar deleting dtor (vtable set, optional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestFlyAction(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f5850);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1404f6060  name: AutoRegisterCreator<PathingRequestFlyHover,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestFlyHover,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f6060: IBSTCreator<BSPathingRequest> scalar deleting dtor (sets vtable, frees 8 bytes if a2&1)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestFlyHover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f6060);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404f6ca0  name: AutoRegisterCreator<PathingRequestFlyLand,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestFlyLand,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestFlyLand(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f6ca0);
    // Reset the vtable pointer first, as the destructor does.
    *(char**)this = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of flags requests freeing the 8-byte object.
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f71d0  name: AutoRegisterCreator<PathingRequestFlyOrbit,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestFlyOrbit,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f71d0: BSPathingRequest creator scalar deleting dtor (set vtable; if flags&1 sized-free(this,8)); returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestFlyOrbit(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f71d0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404f7820  name: AutoRegisterCreator<PathingRequestFlyTakeOff,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestFlyTakeOff,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f7820: IBSTCreator<BSPathingRequest> scalar deleting dtor (vftable store, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestFlyTakeOff(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f7820);
    // Store the vftable pointer first; bit 0 of flags selects freeing the object.
    *(char**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f7b20  name: AutoRegisterCreator<PathingRequestHide,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestHide,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sets IBSTCreator<BSPathingRequest> vptr; if (flags & 1) sized-free(this, 8); returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestHide(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f7b20);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404f7fc0  name: AutoRegisterCreator<PathingRequestLOS,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestLOS,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f7fc0: IBSTCreator<BSPathingRequest> scalar deleting dtor (set vptr; if flag&1 free this, size 8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestLOS(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f7fc0);
    *((void**)this) = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 requests freeing the object (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f8b10  name: AutoRegisterCreator<PathingRequestOptimalLocation,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestOptimalLocation,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSPathingRequest> scalar deleting dtor: set vptr, if (flags&1) free(this,8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestOptimalLocation(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f8b10);
    *(char**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f8f60  name: AutoRegisterCreator<PathingRequestRotate,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestRotate,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404f8f60: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, conditional sized free(this, 8)); returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestRotate(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404f8f60);
    // Store the vtable pointer for IBSTCreator<BSPathingRequest>.
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 of the flags requests freeing the object with its size (8).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f9240  name: AutoRegisterCreator<PathingRequestSafeStraightLine,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestSafeStraightLine,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSPathingRequest> scalar deleting dtor: set vptr, free if flag bit0 set, return this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f9240);
    *(char**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit0 of flags is the "free memory" request of the scalar deleting dtor
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f95c0  name: AutoRegisterCreator<PathingRequestStopMoving,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<PathingRequestStopMoving,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PathingRequestStopMoving(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f95c0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // Bit 0 requests freeing the object itself (scalar deleting destructor).
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14078fa90  name: AutoRegisterCreator<MovementParameters,BSTSmartPointerPathingFactoryManager<IMovementParameters,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementParameters,BSTSmartPointerPathingFactoryManager<IMovementParameters,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IMovementParameters> scalar deleting dtor: set vtable, free if (flags & 1), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementParameters(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14078fa90);
    *((void**)this) = IBSTCreator_IMovementParameters_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14078fc00  name: AutoRegisterCreator<MovementParametersFixed,BSTSmartPointerPathingFactoryManager<IMovementParameters,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementParametersFixed,BSTSmartPointerPathingFactoryManager<IMovementParameters,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IMovementParameters> scalar deleting dtor: set vptr, optional free(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementParametersFixed(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14078fc00);
    (*(void**)this) = IBSTCreator_IMovementParameters_vftable;  // vptr store, first qword of the object
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407a6a50  name: AutoRegisterCreator<MovementMessageActorCollision,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessageActorCollision,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1407a6a50: scalar deleting dtor for IBSTCreator<MovementMessage>; sets vptr, frees via sub_1415a743c when a2&1.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessageActorCollision(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a6a50);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a7250  name: AutoRegisterCreator<MovementMessageMovementTypeChange,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<MovementMessage>; the LE vtable of the class has the same number of slots and this function there; 50 of 50 other sourced functions in this slot have the name)
// sub_1407a7250: MovementMessage-like IBSTCreator scalar deleting dtor (vptr store, optional free with size 8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessageMovementTypeChange(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a7250);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    // bit 0 set: free the object (size 8) after the vptr store
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140809880  name: AutoRegisterCreator<CombatAimController,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140809880: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional free of 8-byte object).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatAimController(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140809880);
    // Store the creator vtable pointer into the object.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flag requests freeing the 8-byte object.
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408099e0  name: AutoRegisterCreator<CombatTrackTargetAimController,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatTrackTargetAimController(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1408099e0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object (scalar deleting destructor)
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140809b40  name: AutoRegisterCreator<CombatMeleeAimController,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, optional sized free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMeleeAimController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140809b40);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests the delete path: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140809d00  name: AutoRegisterCreator<CombatProjectileAimController,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140809d00: scalar deleting destructor for IBSTCreator<CombatObject>; sets vtable, conditionally frees (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatProjectileAimController(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140809d00);
    // Reset the vtable pointer first; bit 0 of flags requests the delete.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140809e60  name: AutoRegisterCreator<CombatDisableAimController,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, free if (flags&1) with size 8, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatDisableAimController(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140809e60);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags requests freeing the object (deleting-dtor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14080fad0  name: AutoRegisterCreator<CombatAreaRadius,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14080fad0: scalar deleting destructor for IBSTCreator<CombatObject>; sets vptr, frees with size 8 if flag bit 0 set.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatAreaRadius(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14080fad0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14080fc60  name: AutoRegisterCreator<CombatAreaReference,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14080fc60: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, conditional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatAreaReference(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14080fc60);
    // Install the creator vtable before any free.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags is the "delete this" request from the scalar deleting dtor.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14080fdf0  name: AutoRegisterCreator<CombatAreaStandard,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatAreaStandard(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14080fdf0);
    // Reset the vtable to the IBSTCreator<CombatObject> one before anything else.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags is the delete-this request; free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14080ff80  name: AutoRegisterCreator<CombatAreaHoldPosition,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatAreaHoldPosition(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14080ff80);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140816510  name: AutoRegisterCreator<CombatCoverSearch,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optionally free(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatCoverSearch(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140816510);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140816670  name: AutoRegisterCreator<CombatCoverSearchResult,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140816670: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatCoverSearchResult(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140816670);
    // vtable pointer is stored first, then the object is freed if bit 0 of flags is set
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140816800  name: AutoRegisterCreator<CombatCoverLocation,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140816800: IBSTCreator<CombatObject> vtable store + optional sized-free (deleting dtor) thunk
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatCoverLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140816800);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests the free (deleting destructor) path
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408169a0  name: AutoRegisterCreator<CombatCoverSearchDebugData,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408169a0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional free of 8 bytes, returns this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatCoverSearchDebugData(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408169a0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14082f460  name: AutoRegisterCreator<CombatInventoryItemMelee,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, conditionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMelee(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14082f460);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of deleteFlags requests freeing the object (size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14082f5c0  name: AutoRegisterCreator<CombatInventoryItemRanged,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemRanged(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14082f5c0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)  // bit 0 = free the block after the vptr reset
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14082f720  name: AutoRegisterCreator<CombatInventoryItemShield,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14082f720: scalar deleting dtor for CombatObject creator (vptr store, conditional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShield(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14082f720);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14082f880  name: AutoRegisterCreator<CombatInventoryItemOneHandedBlock,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14082f880: IBSTCreator<CombatObject> scalar deleting dtor (set vtable; if (flags&1) free(this,8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemOneHandedBlock(unsigned int flags /* src: GUESS (high) (bit 0 gates the free call) */) {
    SKD_FN(14082f880);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14082f9e0  name: AutoRegisterCreator<CombatInventoryItemTorch,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14082f9e0: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemTorch(unsigned int flags) {
    SKD_FN(14082f9e0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408303d0  name: AutoRegisterCreator<CombatMagicCasterReanimate,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408303d0: IBSTCreator<CombatObject> scalar deleting dtor (set vftable, free if DL&1).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408303d0);
    // Reset the vtable to the creator's before any optional free.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140830d10  name: AutoRegisterCreator<CombatMagicCasterParalyze,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830d10: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterParalyze(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140830d10);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1408316b0  name: AutoRegisterCreator<CombatMagicCasterOffensive,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408316b0: IBSTCreator<CombatObject> scalar deleting dtor (sets vptr; if flag&1 frees this, size 8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408316b0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 set: the deleting variant also frees the object (size 8)
    if (flags & 1)
        ((void (*)(void*, unsigned int))(void*)&operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831820  name: AutoRegisterCreator<CombatMagicCasterScript,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140831820: IBSTCreator<CombatObject> ctor: set vtable; if (flags&1) free via sub_1415a743c
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterScript(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140831820);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408327c0  name: AutoRegisterCreator<CombatMagicCasterWard,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408327c0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14083b3f0  name: AutoRegisterCreator<CombatMagicCasterRestore,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b3f0: IBSTCreator<CombatObject> scalar deleting dtor (vtbl store; if (flags&1) free(this,8)); returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14083b3f0);
    // Store the vtable pointer at the start of the object.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083bdd0  name: AutoRegisterCreator<CombatMagicCasterSummon,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14083bdd0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14083ce70  name: AutoRegisterCreator<CombatMagicCasterStagger,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083ce70: IBSTCreator<CombatObject> scalar deleting dtor (vftable store, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterStagger(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14083ce70);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flags requests freeing the object itself (size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083f280  name: AutoRegisterCreator<CombatMagicCasterDisarm,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083f280);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests delete of the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408417c0  name: AutoRegisterCreator<CombatMagicCasterCloak,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterCloak(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408417c0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140843a80  name: AutoRegisterCreator<CombatMagicCasterLight,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, conditionally free (sized 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140843a80);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 is the deleting flag: free the object after the vptr is set
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140845b50  name: AutoRegisterCreator<CombatMagicCasterInvisibility,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vtable, optionally free(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140845b50);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)  // bit 0 requests freeing the object (delete semantics)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140847dd0  name: AutoRegisterCreator<CombatMagicCasterBoundItem,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: sets vtable, optionally frees.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterBoundItem(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(140847dd0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flag & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);
    return this;
}

// sub_140849970  name: AutoRegisterCreator<CombatMagicCasterArmor,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140849970: IBSTCreator<CombatObject> scalar deleting dtor (set vtable; if (flags&1) sized delete 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849970);
    // Install the creator's vtable before any optional free.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14084a230  name: AutoRegisterCreator<CombatMagicCasterTargetEffect,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for CombatObject creator: sets vtable, frees with size 8 if flag bit 0 set.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14084a230);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140858420  name: AutoRegisterCreator<CombatTargetLocation,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr; if (flags & 1) delete(this, 8); return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatTargetLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140858420);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408585f0  name: AutoRegisterCreator<CombatTargetLocationSearch,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, free(this, 8) if (flags & 1), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatTargetLocationSearch(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408585f0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140858750  name: AutoRegisterCreator<CombatTargetLocationSearchResult,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140858750: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatTargetLocationSearchResult(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140858750);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140862d90  name: AutoRegisterCreator<CombatTargetSelectorStandard,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatTargetSelectorStandard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140862d90);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140862ef0  name: AutoRegisterCreator<CombatTargetSelectorFixed,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140862ef0: IBSTCreator<CombatObject> scalar deleting dtor (sets vftable, frees if a2&1 with size 8, returns this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatTargetSelectorFixed(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140862ef0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140863500  name: AutoRegisterCreator<CombatThreat,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140863500: IBSTCreator<CombatObject> scalar deleting dtor (set vtable; if (flags&1) free(this, 8)); returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatThreat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140863500);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14089b890  name: AutoRegisterCreator<CombatFlankingSearchData,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14089b890: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) sized free(this, 8)); returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatFlankingSearchData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14089b890);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests the sized free of the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408aeba0  name: AutoRegisterCreator<DiveBombSpeedController,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_DiveBombSpeedController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408aeba0);
    // store the class vtable pointer at offset 0
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 set: free the object (size 8) via the deallocator
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408bfa50  name: AutoRegisterCreator<CombatDisableActionController,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatDisableActionController(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408bfa50);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408cc0a0  name: AutoRegisterCreator<CombatSearchLockData,BSTSmartPointerPathingFactoryManager<BSPathingLockData,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<CombatSearchLockData,BSTSmartPointerPathingFactoryManager<BSPathingLockData,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSPathingLockData> scalar deleting dtor: set vptr; if (flags&1) free(this, 8); return this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatSearchLockData(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408cc0a0);
    *(void**)this = IBSTCreator_BSPathingLockData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e47a0  name: AutoRegisterCreator<CombatPathingRequestStandard,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<CombatPathingRequestStandard,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// Deleting destructor for IBSTCreator<BSPathingRequest>: set vtable, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathingRequestStandard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e47a0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e4920  name: AutoRegisterCreator<CombatPathingRequestAdapter,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<CombatPathingRequestAdapter,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BSPathingRequest>: set vtable, free(this, 8) if flag bit0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathingRequestAdapter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e4920);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e4af0  name: AutoRegisterCreator<CombatPathingRequestMultiGoal,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<CombatPathingRequestMultiGoal,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BSPathingRequest>: set vtable, conditional sized free.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathingRequestMultiGoal(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e4af0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e6970  name: AutoRegisterCreator<CombatPathingDebugData,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e6970: IBSTCreator<CombatObject> scalar deleting dtor (vtable set, optional sized free when bit0 of flags set).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathingDebugData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e6970);
    // Reset the vtable pointer first; bit0 of flags requests the sized free below.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408ea470  name: AutoRegisterCreator<CombatApproachTargetSpeedController,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408ea470: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, optionally frees (sized 8), returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatApproachTargetSpeedController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ea470);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests delete of the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411cb7d0  name: AutoRegisterCreator<BSPathingRequest,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BSPathingRequest,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BSPathingRequest(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(1411cb7d0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 requests freeing the 8-byte object after destruction
    if ((flag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1411d7210  name: AutoRegisterCreator<BSPathingSolution,BSTSmartPointerPathingFactoryManager<BSPathingSolution,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BSPathingSolution,BSTSmartPointerPathingFactoryManager<BSPathingSolution,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BSPathingSolution(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d7210);
    *((void**)this) = IBSTCreator_BSPathingSolution_vftable;
    // bit 0 requests freeing the object itself
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_141217110  name: AutoRegisterCreator<MovementMessageActivateDoor,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessageActivateDoor,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_141217110: IBSTCreator<MovementMessage> scalar-deleting ctor-style thunk (vptr store, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessageActivateDoor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141217110);
    // Install the IBSTCreator<MovementMessage> vtable before anything else.
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    // Bit 0 set means "free the storage": sized delete of 8 bytes.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141217b30  name: AutoRegisterCreator<MovementMessageWarpToLocation,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessageWarpToLocation,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessageWarpToLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141217b30);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_141217f60  name: AutoRegisterCreator<MovementMessageWarpToMultiple,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessageWarpToMultiple,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessageWarpToMultiple(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141217f60);
    // Install the vtable pointer first; bit 0 of flags requests freeing the object.
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141218690  name: AutoRegisterCreator<MovementMessageBlocked,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessageBlocked,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_141218690: scalar deleting dtor for IBSTCreator<MovementMessage>; sets vptr, frees if flag bit 0 set, returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessageBlocked(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141218690);
    // Reset the vtable pointer to IBSTCreator<MovementMessage>'s vtable.
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    // Bit 0 of the deleting-dtor flags requests freeing the object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14121a730  name: AutoRegisterCreator<MovementMessagePlayIdle,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessagePlayIdle,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting destructor: set vptr, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessagePlayIdle(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121a730);
    // Vtable pointer for this IBSTCreator<MovementMessage> instance.
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    // Bit 0 of flags requests the deleting behaviour: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14121acc0  name: AutoRegisterCreator<MovementMessageFreezeDirection,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessageFreezeDirection,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vtable, conditionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessageFreezeDirection(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14121acc0);
    // Bit 0 of flags requests the delete (free the 8-byte object).
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121af90  name: AutoRegisterCreator<MovementMessageSetStaticPath,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessageSetStaticPath,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14121af90: IBSTCreator<MovementMessage> scalar deleting dtor (set vtable, free if flags&1)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessageSetStaticPath(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121af90);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121b250  name: AutoRegisterCreator<MovementMessageJump,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessageJump,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting destructor: set vptr, free if flag bit 0 set
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessageJump(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121b250);
    // Install this class's vtable pointer before any optional free.
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1412372a0  name: AutoRegisterCreator<MovementMessageNewPath,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessageNewPath,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1412372a0: scalar deleting dtor for IBSTCreator<MovementMessage>; sets vptr, frees if flag bit0 set, returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessageNewPath(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412372a0);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1412373f0  name: AutoRegisterCreator<MovementMessagePathComplete,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessagePathComplete,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1412373f0: scalar deleting dtor for IBSTCreator<MovementMessage>; sets vptr, conditionally frees (size 8), returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessagePathComplete(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1412373f0);
    // vptr of IBSTCreator<MovementMessage>
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    // bit 0 set: free the object storage (deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141237540  name: AutoRegisterCreator<MovementMessagePathFailed,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<MovementMessagePathFailed,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor: set vptr (IBSTCreator<MovementMessage>), conditionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MovementMessagePathFailed(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141237540);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    // bit 0 of flags requests the free
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140468940  name: BGSProcedureFind::InitSDM  // src: FO4_PDB (?InitSDM@BGSProcedureFind@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
// static
void AutoRegisterCreator::init() {
    SKD_FN(140468940);
    {
        FS tmp;  // src: GUESS (high)
        void* keyStr = BSFixedString_ctor_b0f90(&tmp, "Find");  // src: GUESS (medium)
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureFindParamTypes_ProcedureTypeName, keyStr);
    }
    // per-thread data block, indexed by the TLS slot in DAT_14369a278
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    // guard check: init runs only while the guard is -1 (claimed under sub_1415a7d0c/7cac lock)
    if (BGSProcedureFind_InitSDM_guard > tlsBase->initThreadEpoch) {
        crt_Init_thread_header(&BGSProcedureFind_InitSDM_guard);
        if (BGSProcedureFind_InitSDM_guard == -1) {
            Opaque_140468940_creatorSlot* creatorSlot = (Opaque_140468940_creatorSlot*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_8;  // src: GUESS (low)
            BSTScatterTable_InsertOrAssign_5c9f0((char*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators, BGSProcedureTyped_BGSProcedureBase_kProcedureFindParamTypes_ProcedureTypeName, &creatorSlot);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_8 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_8;
            crt_atexit(dtor_14178b5f0);
            crt_Init_thread_footer(&BGSProcedureFind_InitSDM_guard);
        }
    }
}
