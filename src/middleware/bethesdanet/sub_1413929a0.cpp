// name: bnet::Object::`scalar deleting destructor'_0x98  // src: GUESS (confidence: medium) (scalar deleting dtor; if (flags & 1) sized-free(this, 0x98); return this)
// sub_1413929a0: scalar deleting dtor; if (flags & 1) sized-free(this, 0x98); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1413929a0(__int64 self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(self, 0x98);
    return self;
}
