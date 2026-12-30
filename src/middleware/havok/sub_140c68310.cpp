// name: hkBinaryTagfileReader_DetectFormat  // src: GUESS (confidence: medium) (reads 16 bytes and compares the two magic numbers: 1 for a tagfile, 2 with swapped bytes, else 0)
// sub_140c68310: reads a 16-byte handshake block via vtable; writes 2/1/0 to *kind (byte-swapped magic check), returns kind.
extern "C" int* sub_140c68310(int* kind /* src: GUESS (medium) */, char* stream /* src: GUESS (medium) */) {
    int buf[4];
    unsigned char t[4];
    (*(void (**)(void*, int))(*(char**)stream + 0x38))(stream, 0x10);
    if ((*(int (**)(void*, int*, int))(*(char**)stream + 0x20))(stream, buf, 0x10) == 0x10) {
        (*(void (**)(void*))(*(char**)stream + 0x40))(stream);
        if (buf[0] == (int)0xCAB00D1E && buf[1] == (int)0xD011FACE)
            goto L7;
        t[3] = buf[0];
        t[0] = (unsigned)buf[0] >> 24;
        t[1] = (unsigned)buf[0] >> 16;
        t[2] = (unsigned)buf[0] >> 8;
        if (*(int*)t != (int)0xCAB00D1E)
            goto L8;
        t[3] = buf[1];
        t[0] = (unsigned)buf[1] >> 24;
        t[1] = (unsigned)buf[1] >> 16;
        t[2] = (unsigned)buf[1] >> 8;
        if (*(int*)t == (int)0xD011FACE) {
        L7:
            *kind = 2;
            return kind;
        } else {
        L8:
            *kind = 1;
            return kind;
        }
    } else {
        *kind = 0;
        return kind;
    }
}
