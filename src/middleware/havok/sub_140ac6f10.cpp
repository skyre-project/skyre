// name: hkbRagdollDriver::mapRagdollPoseToHighRes_Default  // src: GUESS (confidence: medium) (calls sub_140aca440 with two zero blend values and a cleared flag; hkbExtractRagdollPoseModifier::modify uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac6f10: forwards 7 args to sub_140aca440 with a 0.0f stack arg and zero/a4-byte stack slots
extern "C" __int64 hkbRagdollDriver_mapRagdollPoseToHighRes(void*, char**, char**, float, float, char, char, int, int, int);  // 140aca440: 4th is a float (xorps xmm3)

// fwdwidth fix: retail forwards rcx/rdx/r8 untouched (no 32-bit op) into sub_140aca440 (mov rdi,rcx -> [rcx+0x50]; qword spills of rdx/r8), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140ac6f10_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_140ac6f10(Opaque_140ac6f10_a1* object /* src: GUESS (low) */, char** ragdollPose /* src: GUESS (medium) */, char** targetPose /* src: GUESS (medium) */, int weight /* src: GUESS (medium) */, int firstBone /* src: GUESS (medium) */, int secondBone /* src: GUESS (medium) */, int thirdBone /* src: GUESS (medium) */) {
    char weightFlag = (char)weight;
    char scaleFlag = 0;
    return hkbRagdollDriver_mapRagdollPoseToHighRes(object, ragdollPose, targetPose, 0.0f, 0.0f, scaleFlag, weightFlag, firstBone, secondBone, thirdBone);
}
