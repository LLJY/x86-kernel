ccflags-y += -O3 \
    -DLZ4_FREESTANDING=1 \
    -DLZ4_FAST_DEC_LOOP=1

obj-$(CONFIG_LZ4_LIB) += lz4_lib.o
lz4_lib-y := lz4.o lz4hc.o
