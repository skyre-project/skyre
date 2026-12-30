// name: bnet::Connection::Start_Forward_141418970  // src: GUESS (confidence: medium) (passes its arguments on to the connection's Start)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141418970: copies the 16-byte *a3 into a local and forwards (*a1, a2, &local, a4, a5) to sub_14146b780; returns a2.
#include <intrin.h>

extern "C" void sub_14146b780(long long, long long, void*, char**, long long);

// fwdwidth fix: retail forwards r9 untouched (no 32-bit op) into sub_14146b780 (mov rdi,r9 -> mov rcx,rdi), which uses it as a 64-bit pointer -- widened from int.
extern "C" long long sub_141418970(long long* socket /* src: GUESS (medium) */, long long out /* src: GUESS (low) */, __m128i* a3, char** a4, long long a5) {
    long long socketHandle = *socket;
    __m128i copy = _mm_loadu_si128(a3);
    sub_14146b780(socketHandle, out, &copy, a4, a5);
    return out;
}
