// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 30: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/ActorPackageData.h"
#include "types/ActorValueOwner.h"
#include "types/AIProcess.h"
#include "placeholder_slots.h"
extern "C" char DAT_14219e55c[];
extern "C" void AIProcess_ClearFurniture();  // 14071fec0

// sub_1406e9720  name: AIProcess::GetFollowTarget  // src: FO4_PDB (AIProcess::GetFollowTarget; confidence: high; stands at the same place in 2 paired functions; size 1.0)
char* AIProcess::GetFollowTarget(char* b) {
    SKD_FN(1406e9720);
    char* a = (char*)this;
    unsigned int t1 = *(unsigned int*)(a + 0x110);
    *(unsigned int*)(b) = t1;
    return b;
}

// sub_1406f21f0  name: AIProcess::ClearDialogTarget  // src: FO4_PDB (AIProcess::ClearDialogTarget; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::ClearDialogTarget() {
    SKD_FN(1406f21f0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(t1 + 0x36c) = t2;
    return;
}

// sub_1406f2230  name: AIProcess::SetSandboxLocation  // src: FO4_PDB (AIProcess::SetSandboxLocation; confidence: high; stands at the same place in 3 paired functions; size 1.0)
void AIProcess::SetSandboxLocation(char* b) {
    SKD_FN(1406f2230);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x28) = b;
    return;
}

// sub_1406f2520  name: AIProcess::ResetSearchChatterTimer  // src: FO4_PDB (AIProcess::ResetSearchChatterTimer; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::ResetSearchChatterTimer() {
    SKD_FN(1406f2520);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x298) = 0x0u;
    return;
}

// sub_1406f44a0  name: AIProcess::SetAvoidWaitTimer  // src: FO4_PDB (AIProcess::SetAvoidWaitTimer; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetAvoidWaitTimer(float b) {
    SKD_FN(1406f44a0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x210) = b;
    return;
}

// sub_1406f5120  name: AIProcess::GetCommandState  // src: FO4_PDB (AIProcess::GetCommandState; confidence: high; stands at the same place in 2 paired functions; size 1.0)
unsigned char AIProcess::GetCommandState() {
    SKD_FN(1406f5120);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x459);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}

// sub_1406f52b0  name: AIProcess::SetSoundDelay  // src: FO4_PDB (AIProcess::SetSoundDelay; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetSoundDelay(float b) {
    SKD_FN(1406f52b0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2f8) = b;
    return;
}

// sub_1406f5500  name: AIProcess::SetIdleTimer  // src: FO4_PDB (AIProcess::SetIdleTimer; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetIdleTimer(float b) {
    SKD_FN(1406f5500);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x31c) = b;
    return;
}

// sub_1406f5ea0  name: AIProcess::SetProcedureEvalTimer  // src: FO4_PDB (AIProcess::SetProcedureEvalTimer; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetProcedureEvalTimer(float b) {
    SKD_FN(1406f5ea0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2ac) = b;
    return;
}

// sub_1406f6360  name: AIProcess::SetPlantedExplosive  // src: FO4_PDB (AIProcess::SetPlantedExplosive; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetPlantedExplosive(char* b) {
    SKD_FN(1406f6360);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x460) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_1406f6400  name: AIProcess::SetDualCasting  // src: FO4_PDB (AIProcess::SetDualCasting; confidence: medium; stands at the same place in 2 paired functions; size 1.0)
void AIProcess::SetDualCasting(char* b) {
    SKD_FN(1406f6400);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x45f) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_1406f6dc0  name: AIProcess::ClearMovementStopped  // src: FO4_PDB (AIProcess::ClearMovementStopped; confidence: high; stands at the same place in 3 paired functions; size 1.0)
void AIProcess::ClearMovementStopped() {
    SKD_FN(1406f6dc0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x45c) = 0x0u;
    return;
}

// sub_1406f6e10  name: AIProcess::SetDoorActivated  // src: FO4_PDB (AIProcess::SetDoorActivated; confidence: medium; stands at the same place in 1 paired function; size 0.73)
void AIProcess::SetDoorActivated(char* b, char* c) {
    SKD_FN(1406f6e10);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1 + 0xd8) = t2;
    char* t3 = *(char**)(a + 0x10);
    *(unsigned char*)(t3 + 0x470) = (unsigned char)(unsigned long long)(c);
    return;
}

// sub_1406f6f80  name: AIProcess::ForceDetectionUpdate  // src: FO4_PDB (AIProcess::ForceDetectionUpdate; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::ForceDetectionUpdate() {
    SKD_FN(1406f6f80);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x3ec) = 0xbf800000u;
    return;
}

// sub_1406f6fc0  name: AIProcess::SetGreetingTimer  // src: FO4_PDB (AIProcess::SetGreetingTimer; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetGreetingTimer(float b) {
    SKD_FN(1406f6fc0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x314) = b;
    return;
}

// sub_1406f7240  name: AIProcess::SetPackageEndTimerValue  // src: FO4_PDB (AIProcess::SetPackageEndTimerValue; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetPackageEndTimerValue(float b) {
    SKD_FN(1406f7240);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x378) = b;
    return;
}

// sub_1406f72a0  name: AIProcess::SetStartedConversation  // src: FO4_PDB (AIProcess::SetStartedConversation; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetStartedConversation(char* b) {
    SKD_FN(1406f72a0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x471) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_1406fd9c0  name: AIProcess::ModNumberGuardsArresting  // src: FO4_PDB (AIProcess::ModNumberGuardsArresting; confidence: high; stands at the same place in 2 paired functions; size 1.0)
void AIProcess::ModNumberGuardsArresting(char* b) {
    SKD_FN(1406fd9c0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x390) += (unsigned int)(unsigned long long)(b);
    return;
}

// sub_1406fdd60  name: AIProcess::SetArrested  // src: FO4_PDB (AIProcess::SetArrested; confidence: high; stands at the same place in 3 paired functions; size 1.0)
void AIProcess::SetArrested(char* b) {
    SKD_FN(1406fdd60);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x462) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_1406fde10  name: AIProcess::SetBumped  // src: FO4_PDB (AIProcess::SetBumped; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetBumped(char* b) {
    SKD_FN(1406fde10);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x1fc) = (unsigned int)(unsigned long long)(b);
    return;
}

// sub_1406ff210  name: AIProcess::SetDeathForce  // src: FO4_PDB (AIProcess::SetDeathForce; confidence: high; stands at the same place in 2 paired functions; size 1.0)
void AIProcess::SetDeathForce(float b) {
    SKD_FN(1406ff210);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x288) = b;
    return;
}

// sub_1406ff4e0  name: AIProcess::SetPathLookAtTarget  // src: FO4_PDB (AIProcess::SetPathLookAtTarget; confidence: high; stands at the same place in 2 paired functions; size 1.0)
void AIProcess::SetPathLookAtTarget(char* b) {
    SKD_FN(1406ff4e0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1 + 0x17c) = t2;
    return;
}

// sub_140700040  name: AIProcess::SetCurrentVoiceState  // src: FO4_PDB (AIProcess::SetCurrentVoiceState; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetCurrentVoiceState(char* b) {
    SKD_FN(140700040);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1) = (unsigned int)(unsigned long long)(b);
    return;
}

// sub_140700120  name: AIProcess::SetVoiceRecoveryTime  // src: FO4_PDB (AIProcess::SetVoiceRecoveryTime; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetVoiceRecoveryTime(float b) {
    SKD_FN(140700120);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x18) = b;
    return;
}

// sub_140701320  name: AIProcess::SetCrimeReaction  // src: FO4_PDB (AIProcess::SetCrimeReaction; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetCrimeReaction(char* b) {
    SKD_FN(140701320);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x440) = b;
    return;
}

// sub_1407013c0  name: AIProcess::FreezeGraphLocomotionEvents  // src: FO4_PDB (AIProcess::FreezeGraphLocomotionEvents; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::FreezeGraphLocomotionEvents(char* b) {
    SKD_FN(1407013c0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x46e) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_140701e20  name: AIProcess::SetFarGeometry  // src: FO4_PDB (AIProcess::SetFarGeometry; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetFarGeometry(char* b) {
    SKD_FN(140701e20);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x468) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_1407025e0  name: AIProcess::SetSkippedLastUpdate  // src: FO4_PDB (AIProcess::SetSkippedLastUpdate; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetSkippedLastUpdate(char* b) {
    SKD_FN(1407025e0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x452) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_140702990  name: AIProcess::SetMaxAlpha  // src: FO4_PDB (AIProcess::SetMaxAlpha; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetMaxAlpha(float b) {
    SKD_FN(140702990);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2a0) = b;
    return;
}

// sub_140703340  name: AIProcess::SetApproachingAutoTeleportDoor  // src: FO4_PDB (AIProcess::SetApproachingAutoTeleportDoor; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetApproachingAutoTeleportDoor(char* b) {
    SKD_FN(140703340);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x461) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_1407035c0  name: AIProcess::SetAnimationActiveFlag  // src: FO4_PDB (AIProcess::SetAnimationActiveFlag; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetAnimationActiveFlag(char* b) {
    SKD_FN(1407035c0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x45b) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_140704c50  name: AIProcess::QKnowledgeArray  // src: FO4_PDB (AIProcess::QKnowledgeArray; confidence: medium; stands at the same place in 1 paired function; size 1.0)
char* AIProcess::QKnowledgeArray() {
    SKD_FN(140704c50);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x10);
    return (t1 + 0x220);
}

// sub_140722050  name: AIProcess::SetRunOnceProcedureIndex  // src: FO4_PDB (AIProcess::SetRunOnceProcedureIndex; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetRunOnceProcedureIndex(char* b) {
    SKD_FN(140722050);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x74) = (unsigned int)(unsigned long long)(b);
    return;
}

// sub_140722090  name: AIProcess::AddToRunOnceProcedureIndex  // src: FO4_PDB (AIProcess::AddToRunOnceProcedureIndex; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::AddToRunOnceProcedureIndex(char* b) {
    SKD_FN(140722090);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x74) += (unsigned int)(unsigned long long)(b);
    return;
}

// sub_140723430  name: AIProcess::SetPitch  // src: FO4_PDB (AIProcess::SetPitch; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetPitch(float b) {
    SKD_FN(140723430);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0xb0) = b;
    return;
}

// sub_1407235a0  name: AIProcess::SetEating  // src: FO4_PDB (AIProcess::SetEating; confidence: high; stands at the same place in 2 paired functions; size 1.0)
void AIProcess::SetEating(char* b) {
    SKD_FN(1407235a0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x327) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_1407235c0  name: AIProcess::GetEating  // src: FO4_PDB (AIProcess::GetEating; confidence: high; stands at the same place in 2 paired functions; size 1.0)
unsigned char AIProcess::GetEating() {
    SKD_FN(1407235c0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x327);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}

// sub_1407235e0  name: AIProcess::SetFleeing  // src: FO4_PDB (AIProcess::SetFleeing; confidence: high; stands at the same place in 2 paired functions; size 1.0)
void AIProcess::SetFleeing(char* b) {
    SKD_FN(1407235e0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x32b) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_140723600  name: AIProcess::GetFleeing  // src: FO4_PDB (AIProcess::GetFleeing; confidence: medium; stands at the same place in 1 paired function; size 1.0)
unsigned char AIProcess::GetFleeing() {
    SKD_FN(140723600);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x32b);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}

// sub_140724640  name: AIProcess::ClearAll3DUpdateFlags  // src: FO4_PDB (AIProcess::ClearAll3DUpdateFlags; confidence: medium; stands at the same place in 1 paired function; size 0.83)
void AIProcess::ClearAll3DUpdateFlags() {
    SKD_FN(140724640);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x311) = 0x0u;
    return;
}

// sub_140725e40  name: AIProcess::SetTorchEvalTimer  // src: FO4_PDB (AIProcess::SetTorchEvalTimer; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetTorchEvalTimer(float b) {
    SKD_FN(140725e40);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2c4) = b;
    return;
}

// sub_140726fe0  name: AIProcess::SetFurniture  // src: FO4_PDB (AIProcess::SetFurniture; confidence: high; stands at the same place in 2 paired functions; size 0.44)
void AIProcess::SetFurniture(char* b, char* c) {
    SKD_FN(140726fe0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(c);
    unsigned int t3 = *(unsigned int*)(DAT_14219e55c);
    if (t2 == t3) {
        ((void (*)(char*, unsigned long long, unsigned long long, char*))AIProcess_ClearFurniture)(a, (unsigned long long)(0), (unsigned long long)(t2), t1);
        return;
    }
    unsigned int t4 = *(unsigned int*)(b + 0xc8);
    if ((unsigned int)(t4 & 0x3c000u) == 0x24000u) {
        ((void (*)(char*, unsigned long long, unsigned long long, char*))AIProcess_ClearFurniture)(a, (unsigned long long)(0), (unsigned long long)(t2), t1);
        return;
    }
    *(unsigned int*)(t1 + 0x208) = t2;
    return;
}

// sub_1407270d0  name: AIProcess::SetAlphaMult  // src: FO4_PDB (AIProcess::SetAlphaMult; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetAlphaMult(float b) {
    SKD_FN(1407270d0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2c8) = b;
    return;
}

// sub_140727240  name: AIProcess::SetForceNextUpdate  // src: FO4_PDB (AIProcess::SetForceNextUpdate; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetForceNextUpdate(char* b) {
    SKD_FN(140727240);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x31d) = (unsigned char)(unsigned long long)(b);
    return;
}

// sub_140727260  name: AIProcess::GetForceNextUpdate  // src: FO4_PDB (AIProcess::GetForceNextUpdate; confidence: medium; stands at the same place in 1 paired function; size 1.0)
unsigned char AIProcess::GetForceNextUpdate() {
    SKD_FN(140727260);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x31d);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}

// sub_1407272a0  name: AIProcess::GetIsSummonedCreature  // src: FO4_PDB (AIProcess::GetIsSummonedCreature; confidence: medium; stands at the same place in 1 paired function; size 1.0)
unsigned char AIProcess::GetIsSummonedCreature() {
    SKD_FN(1407272a0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x31c);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}

// sub_140727ee0  name: AIProcess::GetDyingFromBleedout  // src: FO4_PDB (AIProcess::GetDyingFromBleedout; confidence: medium; stands at the same place in 1 paired function; size 1.0)
unsigned char AIProcess::GetDyingFromBleedout() {
    SKD_FN(140727ee0);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x32a);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}

// sub_140727f20  name: AIProcess::GetKillQueued  // src: FO4_PDB (AIProcess::GetKillQueued; confidence: high; stands at the same place in 2 paired functions; size 1.0)
unsigned char AIProcess::GetKillQueued() {
    SKD_FN(140727f20);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x331);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}

// sub_140727f40  name: AIProcess::SetKillQueued  // src: FO4_PDB (AIProcess::SetKillQueued; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void AIProcess::SetKillQueued(char* b) {
    SKD_FN(140727f40);
    char* a = (char*)this;
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x331) = (unsigned char)(unsigned long long)(b);
    return;
}
