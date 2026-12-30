// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (drains per-bucket linked lists at +0x10, calls node vtable slots 0x20/0x30, zeroes count at +0x18; c)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140149b10 (SkyrimSE.exe 1.7.104.0): drain every bucket in the table at +0x10 (count at +0x8): unlink head, vcall[0x20] then vcall[0x30] on each node; zero the live count at +0x18
namespace {
template <typename T> inline T& at(void* p, long long off) { return *reinterpret_cast<T*>(static_cast<char*>(p) + off); }
template <unsigned Off, typename R, typename... A> inline R vcall(void* o, A... a) {
    return reinterpret_cast<R (*)(void*, A...)>((*static_cast<void***>(o))[Off / 8])(o, a...);
}
}

extern "C" void sub_140149b10(char* table /* src: GUESS (medium) */) {
    unsigned long long bucket = 0;
    unsigned int nextBucket = 0;
    if (at<int>(table, 8) != 0) {
        do {
            long long slotOffset = (long long)(bucket * 8);
            long long chain = *(long long*)(at<char*>(table, 0x10) + slotOffset);
            while (chain != 0) {
                void** node = *(void***)(at<char*>(table, 0x10) + slotOffset);
                *(void**)(at<char*>(table, 0x10) + slotOffset) = *node;
                vcall<0x20, void>(table, node);
                vcall<0x30, void>(table, node);
                chain = *(long long*)(at<char*>(table, 0x10) + slotOffset);
            }
            nextBucket = (unsigned int)bucket + 1;
            bucket = nextBucket;
        } while (nextBucket < at<unsigned int>(table, 8));
        at<int>(table, 0x18) = 0;
        return;
    }
    at<int>(table, 0x18) = 0;
}
