// name: BTreeNode::CopyKeysAndChildren  // src: GUESS (confidence: medium) (copies a run of keys and the matching child pointers from one inner node to another; split and rebalance use it)
// sub_140210be0 (SkyrimSE.exe 1.7.104.0): if (n) { size = n*8; copy run p1+p2*8 <- p3+idx*8 and its +0x1f8 twin (idx = low 32 bits of p4) }
extern "C" void crt_memcpy_s_0c240(void*, long long, void*, long long);  // 14010c240
extern "C" void sub_140210be0(char* dst /* src: GUESS (medium) */, unsigned int dstIndex /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, unsigned long long srcIndex /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    if (count != 0) {
        int byteSize = count * 8;  // src: GUESS (medium)
        // Copy the run, then its twin 0x3f slots (0x1f8 bytes) further on.
        crt_memcpy_s_0c240((char*)&((unsigned long long*)dst)[(unsigned long long)dstIndex], byteSize, (char*)&((unsigned long long*)src)[srcIndex & 0xffffffffull], byteSize);
        crt_memcpy_s_0c240((char*)&((unsigned long long*)dst)[(unsigned long long)dstIndex + 0x3f], byteSize, (char*)&((unsigned long long*)src)[(srcIndex & 0xffffffffull) + 0x3f], byteSize);
    }
}
