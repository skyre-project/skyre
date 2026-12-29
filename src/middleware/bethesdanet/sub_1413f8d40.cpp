// name: std::_Uninitialized_move<0x800>  // src: GUESS (confidence: high) (Loops 0x800-byte blocks from a1 to a2, calling bnet::FullObj::FullObj_Move(dst, src) per block; returns advanced dst)
// Loops 0x800-byte blocks from a1 to a2, calling sub_1413f2d00(dst, src) per block; returns advanced dst.
extern "C" void bnet_FullObj_FullObj_Move(char* dst, char* src);  // 1413f2d00

extern "C" char* sub_1413f8d40(char* a1, char* last /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */) {
    for (char* i = a1; i != last; i += 0x800) {
        bnet_FullObj_FullObj_Move(object, i);
        object += 0x800;
    }
    return object;
}
