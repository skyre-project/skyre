// name: hkUnionFind::addEdge  // src: HAVOK_SDK (declared in hkUnionFind.h; finds both roots with path halving and joins the smaller group to the larger)
// sub_140c125b0 -- union-find merge with path compression over an int array (negative = root size)
extern "C" void sub_140c125b0(long long** self, int a, int b) {
    long long ia = a;
    long long ib = b;
    int* arr = *(int**)*self;
    long long k = ia * 4;
    int v = arr[ia];
    int root;
    if (v >= 0) {
        do {
            root = *(int*)((char*)arr + k);
            k = (long long)root * 4;
        } while (((int*)arr)[(long long)root] >= 0);
        while (v >= 0) {
            v = ia;
            a = (*(int**)*self)[v];
            ia = a;
            (*(int**)*self)[v] = root;
            v = (*(int**)*self)[ia];
        }
    }
    k = ib * 4;
    arr = *(int**)*self;
    v = *(int*)(k + (char*)arr);
    if (v >= 0) {
        do {
            root = *(int*)(k + (char*)arr);
            k = (long long)root * 4;
        } while (*(int*)(k + (char*)arr) >= 0);
        while (v >= 0) {
            v = ib;
            b = (*(int**)*self)[v];
            ib = b;
            (*(int**)*self)[v] = root;
            v = (*(int**)*self)[ib];
        }
    }
    if (a != b) {
        long long ka = (long long)a * 4;
        char* base = *(char**)*self;
        if (a < b) {
            long long kb = (long long)b * 4;
            *(int*)(ka + base) = *(int*)(kb + base) + *(int*)(ka + base);
            *(int*)(kb + *(char**)*self) = a;
            return;
        }
        int* p = &((int*)base)[(long long)b];
        *p = *p + *(int*)(ka + base);
        *(int*)(ka + *(char**)*self) = b;
    }
}
