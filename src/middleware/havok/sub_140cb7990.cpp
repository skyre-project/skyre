// name: hkaNURBS::Bin  // src: FO4_PDB (order: between 140cb77d0 and 140cb7d60; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 64, here 64)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cb7990: returns f(a1) / (f(a1-a2) * f(a2)) (signed 32-bit), where f = sub_140cb79e0
extern "C" int hkaNURBS_Factorial(int);  // 140cb79e0

extern "C" int sub_140cb7990(int total /* src: GUESS (medium) */, int chosen /* src: GUESS (medium) */) {
    int restFactorial = hkaNURBS_Factorial(total - chosen);
    int denominator = hkaNURBS_Factorial(chosen) * restFactorial;
    return hkaNURBS_Factorial(total) / denominator;
}
