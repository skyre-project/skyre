// name: Actor::RefreshHighProcessState_ById  // src: GUESS (confidence: low) (passes a number by address to Actor::RefreshHighProcessState)
// sub_1407893e0: spill int arg to stack, call sub_140784240(&v, 0), return its char result.
extern "C" char ProcessLists_UpdateActorAnimScenegraph(int* p, int flags);  // 140784240

extern "C" char sub_1407893e0(int value /* src: GUESS (low) */) {
    int spilled = value;  // src: GUESS (low) the copy exists only so its address can be passed
    return ProcessLists_UpdateActorAnimScenegraph(&spilled, 0);
}
