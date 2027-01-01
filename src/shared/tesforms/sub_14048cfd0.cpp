// name: `anonymous namespace'::ApplyFlagOverrides  // src: LE_MAP (?ApplyFlagOverrides@?A0x4b9a8fff@@YAXAAVBGSProcessContext@@PBVIProcedureTreeItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14048cfd0: dispatches on a2's vtable, conditionally flags *(ctx+0x24) and calls into the actor/process pair.
#include "types/BGSProcessContext.h"
#include "types/Struct_1406e0db0.h"
#include "types/AIProcess.h"
#include "types/BGSProcedureTreeProcedure.h"
#include "types/Actor.h"
struct AIProcess;
struct Actor;
struct TESPackage;
extern "C" long long ActorPackage_ApplyFlagOverrides(Struct_1406e0db0* a, long long b);
extern "C" int TESPackage_QInterruptOverrideType(TESPackage* a);  // 140498840
extern "C" void AIProcess_CalculateIgnoreCombatState(AIProcess* a, Actor* b, TESPackage* c);  // 1406eaa30

extern "C" long long sub_14048cfd0(BGSProcessContext* ctxPtrs /* src: GUESS (low) pointer block holding the actor and context */, BGSProcedureTreeProcedure* treeProc /* src: GUESS (medium) procedure tree node passed in */) {
    Actor* actor = (Actor*)((*(long long*)ctxPtrs->params));  // src: GUESS (medium) first field of *ctxPtrs is the actor
    Struct_1406e0db0* ctx = (Struct_1406e0db0*)((((long long*)ctxPtrs->params))[3]);  // src: GUESS (low) context block holding flags at +0x24
    AIProcess* process = actor->currentProcess;  // src: GUESS (medium) AI process of the actor
    long long arg = ((long long (*)(char*))(*(BGSProcedureTreeProcedure_vtbl**)(treeProc))->vfD)((char*)treeProc);  // src: GUESS (low) value fetched from the procedure's vtable
    long long result = ActorPackage_ApplyFlagOverrides(ctx, arg);
    if (process) {
        // flag the context when the procedure reports the matching state
        if (TESPackage_QInterruptOverrideType((TESPackage*)ctx->unk08) == 4 &&
            ((unsigned char (*)(char*))(*(BGSProcedureTreeProcedure_vtbl**)(treeProc))->vfF)((char*)treeProc) &&
            !((unsigned char (*)(char*))(*(BGSProcedureTreeProcedure_vtbl**)(treeProc))->vf9)((char*)treeProc)) {
            ctx->packageFlags |= 0x100000u;
        }
        AIProcess_CalculateIgnoreCombatState(process, actor, nullptr);
        result = actor->IsInActiveCombat();  // Actor::IsInActiveCombat
        if (!(unsigned char)result) {
            process->SetActorsAnimation(actor, 0x41, 1);
            result = ctx->packageFlags >> 0x15;
            if ((unsigned char)(ctx->packageFlags >> 0x15) & 1) {
                result = actor->actorState2.weaponState & 0xe0;
                if ((unsigned char)(actor->actorState2.weaponState & 0xe0) == 0x60)
                    return ((long long (*)(Actor*, long long))(*(const Actor_vtbl**)(actor))->DrawWeaponMagicHands)(actor, 0);
            }
        }
    }
    return result;
}
