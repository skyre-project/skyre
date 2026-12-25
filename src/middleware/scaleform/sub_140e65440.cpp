// name: GConstructorMov<GFxMesh>::DestructArray  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.723; declared void GConstructorMov<GFxMesh>::DestructArray(GFxMesh *,unsigned __int64))
#include "types/GMemoryHeap.h"
#include "types/GFxMesh.h"
#include "global_names.h"  // global names
extern "C" long long DAT_143275ae0;

extern "C" long long sub_140e65440(char* base, GFxMesh* n) {
    long long result = 0;
    if (n) {
        long long cnt = (long long)n;
        long long* e = (long long*)(base + ((long long)n << 6) - 0x10);
        do {
            if (e[0])
                (*(void (**)(long long, long long*, int))(*(char**)e[0] + 0xe8))(e[0], e, 2);
            e[0] = 0;
            e[1] = 0;
            result = ((long long (*)(GMemoryHeap*, long long))((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free)((GMemoryHeap*)GMemory_pGlobalHeap, e[-3]);
            e -= 8;
            --cnt;
        } while (cnt);
    }
    return result;
}
