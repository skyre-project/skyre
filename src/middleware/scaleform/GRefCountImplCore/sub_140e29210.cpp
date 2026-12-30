// name: GFxShapeNoStyles::MakeCompoundShape  // src: SCALEFORM_SDK (slot 6 of GFxShapeNoStyles's vtable 141a3e6c0 in the GFx 3.3.94 library)
// sub_140e29210 -- tail call to sub_140e21f10 with the same arguments.
extern "C" unsigned int GFxShapeBase_MakeCompoundShapeImpl_GFxPathData(char* self, char* out, float tolerance);  // 140e21f10
extern "C" unsigned int sub_140e29210(char* self, char* outPath /* src: GUESS (medium) */, float tolerance) { return GFxShapeBase_MakeCompoundShapeImpl_GFxPathData(self, outPath, tolerance); }
