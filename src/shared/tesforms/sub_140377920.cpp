// name: ClearAdaptedLight_Execute  // src: EXE (script command table entry 14208ff70 "ClearAdaptedLight": its execute function)
// sub_140377920: calls sub_14153d830() and returns 1 (true) in AL.
extern "C" void ImageSpaceEffectHDR_ClearAdaptedLight();  // 14153d830

extern "C" char sub_140377920() {
    ImageSpaceEffectHDR_ClearAdaptedLight();
    return 1;
}
