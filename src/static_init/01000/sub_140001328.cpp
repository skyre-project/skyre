// name: NORMANG  // src: FO4_PDB (NORMANG, exact hash of the masked bytes, unique on both sides)
// 0x140001328: angle wrap to [0,360): x - floor(x/360)*360.
// floorf is called through the ucrt IAT slot (call [__imp_floorf]); the compiler would otherwise
// fold the name into a direct call, so the import slot is used explicitly.
#pragma float_control(precise, on)  // the original divides here, which /fp:fast turns into a multiplication
extern "C" float (*__imp_floorf)(float);
extern "C" float sub_140001328(float x)
{
    return x - __imp_floorf(x / 360.0f) * 360.0f;
}
