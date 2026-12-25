// name: GAcquireInterface_TryAcquireAll  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.856; declared bool GAcquireInterface_TryAcquireAll(GAcquireInterface * *,unsigned int))
// Calls vfunc+0x10 on each element until one returns false; then either calls vfunc+0x18 on all (returns 1) or vfunc+0x20 on the processed prefix in reverse (returns 0).
extern "C" char sub_140d75df0(void** a1, unsigned int a2) {
    unsigned int cnt = 0;
    if (a2) {
        void** p = a1;
        do {
            void* o = *p;
            if (!(*(unsigned char (**)(void*))(*(char**)o + 0x10))(o))
                break;
            cnt = cnt + 1;
            ++p;
        } while (cnt < a2);
    }
    if (cnt == a2) {
        if (a2) {
            unsigned int r = a2;
            void** q = a1;
            do {
                void* o = *q;
                (*(void (**)(void*))(*(char**)o + 0x18))(o);
                ++q;
                --r;
            } while (r);
        }
        return 1;
    } else {
        if (cnt) {
            void** q = a1 + cnt;
            do {
                void* o = q[-1];
                --q;
                (*(void (**)(void*))(*(char**)o + 0x20))(o);
                cnt = cnt - 1;
            } while (cnt);
        }
        return 0;
    }
}
