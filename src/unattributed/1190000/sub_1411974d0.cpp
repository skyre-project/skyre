// name: png_create_read_struct  // src: LIBPNG (between matched neighbours of the same object 1.000; declared png_create_read_struct)
// sub_1411974d0: forwards (a1..a4) to sub_1411974f0 with three zeroed stack args, returns its result
extern "C" long long png_create_read_struct_2(long long, long long, long long, long long, long long, long long, long long);  // 1411974f0

extern "C" long long sub_1411974d0(long long first /* src: GUESS (low) */, long long second /* src: GUESS (low) */, long long third /* src: GUESS (low) */, long long fourth /* src: GUESS (low) */) {
    return png_create_read_struct_2(first, second, third, fourth, 0, 0, 0);
}
