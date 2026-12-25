// name: BubbleSort  // src: FO4_PDB (BubbleSort, exact hash of the masked bytes, unique on both sides)
// 0x14000135c: bubble sort of a float key array, permuting a parallel 32-bit payload array in step.
extern "C" void sub_14000135c(float* keys, unsigned* vals, int n)
{
    bool swapped;
    do {
        swapped = false;
        for (int i = 0; i < n - 1; ++i) {
            float a = keys[i];
            if (a > keys[i + 1]) {
                keys[i] = keys[i + 1];
                keys[i + 1] = a;
                unsigned t = vals[i];
                vals[i] = vals[i + 1];
                vals[i + 1] = t;
                swapped = true;
            }
        }
    } while (swapped);
}
