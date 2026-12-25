// name: bnet::Session::`scalar deleting destructor'_0xD8  // src: GUESS (confidence: medium) (deleting-dtor shape; if (flags & 1) sized-free(this, 0xd8); return this)
// sub_1413082c0: deleting-dtor shape; if (flags & 1) sized-free(this, 0xd8); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413082c0(void* self, char flags) {
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, unsigned int)>(operator_delete_sized)(self, 0xd8u);
    return self;
}
