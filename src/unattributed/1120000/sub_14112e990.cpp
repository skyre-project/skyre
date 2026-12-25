// name: hkpMoppAssembler::AppendCommand  // src: GUESS (confidence: low) (calls sub_14112e9b0 with 0 as its fourth argument; hkpMoppDefaultAssembler::assembleRecurse uses it)
// sub_14112e990: wrapper forwarding to sub_14112e9b0 with a zero 4th argument.

// Opaque_14112e990_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14112e990_buffer;

// Opaque_14112e990_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14112e990_owner;
extern "C" long long hkgpMesh_fetchPositions_2e9b0(void*, void*, int, int, long long, int);  // 14112e9b0

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_14112e9b0 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
extern "C" long long sub_14112e990(Opaque_14112e990_owner* owner /* src: GUESS (low) */, Opaque_14112e990_buffer* buffer /* src: GUESS (low) */, int flags /* src: GUESS (low) */, long long context /* src: GUESS (low) */, int extra /* src: GUESS (low) */) {
    return hkgpMesh_fetchPositions_2e9b0(owner, buffer, flags, 0, context, extra);
}
