// name: GASObjectInterface::ToASObject_140d14790  // src: SCALEFORM_SDK (matching code (stage callgraph, score 1.000))
// sub_140d14790: virtual slot+0x10 -> u32 v; return (v-6 > 0x26) ? 0 : self-0x20
extern "C" void* sub_140d14790(void* self) {
    unsigned int v = (*(unsigned int (**)(void*))(*(char**)self + 0x10))(self);
    if (v - 6u > 0x26u)
        return 0;
    return (char*)self - 0x20;
}
