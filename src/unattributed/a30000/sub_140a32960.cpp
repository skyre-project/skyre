// name: GameScript::CleanupAllBindings  // src: FO4_PDB (GameScript::CleanupAllBindings, exact hash of the masked bytes, unique on both sides)
// sub_140a32960: calls four init/helper routines on `this`, then tail-calls sub_140a21250(this).
// Known callee names (comment only): sub_140a4f440 = ReleaseHashedEntrySingleton, sub_140a08fb0 = ScriptReleaseGlobalObject,
// sub_140a61140 = BSScript_ReleaseThreadLocalPool, sub_140a62dd0 = BSScript_ShutdownGlobalObject.

// Opaque_140a32960_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a32960_self;
extern "C" void* SkyrimScript_CleanupTESObjectREFRBindings(void*);  // 140a4f440
extern "C" void SkyrimScript_CleanupActorBindings(void*);  // 140a08fb0
extern "C" void SkyrimScript_CleanupTESQuestBindings(void*);  // 140a61140
extern "C" void GameScript_CleanupBGSSoundDescriptorFormBindings(void*);  // 140a62dd0
extern "C" void* SkyrimScript_CloseLog(void*);  // 140a21250

extern "C" void* sub_140a32960(Opaque_140a32960_self* apVM /* name src: FO4_PDB */) {
    SkyrimScript_CleanupTESObjectREFRBindings(apVM);
    SkyrimScript_CleanupActorBindings(apVM);
    SkyrimScript_CleanupTESQuestBindings(apVM);
    GameScript_CleanupBGSSoundDescriptorFormBindings(apVM);
    return SkyrimScript_CloseLog(apVM);
}
