// name: BethesdaNet::DeletingDestructorThunk  // src: GUESS (confidence: low) (adjustor thunk: moves this back by 0x120 to the full object and tail-jumps to sub_1413dc9b0, which takes a char flag like a scalar deleting destructor)
// sub_1413dc95c: turns a pointer to the base part at +0x120 back into the pointer to the whole object and
// hands it, with the flag argument unchanged, to sub_1413dc9b0.

extern "C" void* bnet_HttpTransport_delete(void* object /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (low) */);  // 1413dc9b0

namespace {
// where the base this thunk is called through sits inside the full object; src: GUESS (confidence: medium) (the thunk subtracts it)
constexpr long long kSecondaryBaseOffset = 0x120;
}

extern "C" void* sub_1413dc95c(void* secondaryBase /* src: GUESS (medium) (pointer to the base part at +0x120) */,
                               char deleteFlags /* src: GUESS (low) (forwarded unchanged in rdx) */) {
    char* fullObject = static_cast<char*>(secondaryBase) - kSecondaryBaseOffset;
    return bnet_HttpTransport_delete(fullObject, deleteFlags);
}
