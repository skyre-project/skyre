// name: IsDynamicMotionType  // src: GUESS (confidence: high) (true for the motion types 1, 2, 3 and 6 of hkpMotion (dynamic, sphere, box, thin box), not for keyframed and fixed)
extern "C" bool sub_14105a590(int* mode /* src: GUESS (low) */) {
    unsigned kind = *(unsigned*)mode;  // src: GUESS (low)
    return (kind - 1) <= 2 || kind == 6;
}
