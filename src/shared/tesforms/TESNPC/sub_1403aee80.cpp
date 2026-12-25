// name: DestroyActorSoundData  // src: GUESS (confidence: low) (TESNPC frees its old sound data with it; forwards to DestroyBucketArray)
// sub_1403aee80: forwards its single argument to sub_1403af1c0 and returns the result (EH-frame wrapper).
extern "C" long long sub_1403af1c0(long long a1);

extern "C" long long sub_1403aee80(long long a1) {
    try {
        return sub_1403af1c0(a1);
    } catch (...) {
        throw;
    }
}
