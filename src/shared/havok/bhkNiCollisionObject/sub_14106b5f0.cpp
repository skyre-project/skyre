// name: bhkNiCollisionObject::PackAndForward  // src: GUESS (confidence: low) (packs an int and a char into a local record, then forwards it with the target to sub_14106b940)
// Stores (value, flag) into a stack record and forwards (target, &record) to sub_14106b940.
extern "C" __int64 sub_14106b940(__int64 a, void* p);

extern "C" __int64 sub_14106b5f0(int value /* src: GUESS (medium) */, __int64 target /* src: GUESS (low) */, char flag /* src: GUESS (medium) */) {
    struct Rec {
        int value;
        char flag;
    } rec;  // src: GUESS (medium) record layout passed to callee
    rec.value = value;
    rec.flag = flag;
    return sub_14106b940(target, &rec);
}
