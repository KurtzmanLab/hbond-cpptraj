# config.h for cpptraj
# configured using: ./configure --buildlibs

CPPTRAJHOME="/home/sramsey/cpptraj"
CPPTRAJBIN="/home/sramsey/cpptraj/bin"
CPPTRAJLIB="/home/sramsey/cpptraj/lib"
CPPTRAJINC="/home/sramsey/cpptraj/include"
CPPTRAJDAT="/home/sramsey/cpptraj/dat"

INSTALL_TARGETS= install_cpptraj

SHARED_SUFFIX=.so
DIRECTIVES= -D_LARGEFILE_SOURCE -D_FILE_OFFSET_BITS=64 -DC11_SUPPORT -DLIBPME -DHAVE_FFTWD=1 -DBUILDTYPE='"GitHub"' -DGITHASH='"db9e1ae3b5b6464d612449459b914305e695a9c8"' -DBINTRAJ -DHASBZ2 -DHAS_TNGFILE -DHASGZ -DFFTW_FFT -DHAS_HDF5 -DENABLE_DTR
LFS=-D_LARGEFILE_SOURCE -D_FILE_OFFSET_BITS=64
CPPTRAJ_INC= -Itng -Iarpack -I/home/sramsey/cpptraj/include -Ireadline -Ixdrfile

LIBCPPTRAJ_TARGET=nolibcpptraj

CUDA_TARGET=

READLINE_TARGET=readline/libreadline.a
READLINE_LIB=readline/libreadline.a

XDRFILE_TARGET=xdrfile/libxdrfile.a

TNGFILE_TARGET=tng/libtng_io.a

ARPACK_TARGET=arpack/libarpack.a

FFT_TARGET=

CPPTRAJ_LIB= tng/libtng_io.a arpack/libarpack.a -llapack -lblas /home/sramsey/cpptraj/lib/libfftw3.a xdrfile/libxdrfile.a -lgfortran
LDFLAGS= -lnetcdf -lbz2 -lz     
SFX=
EXE=

VB=@

CXX=g++
CXXFLAGS= -Wall  -O3     -std=gnu++11 $(DBGFLAGS)
CC=gcc
CFLAGS= -Wall  -O3    $(DBGFLAGS)
FC=gfortran
F77FLAGS= -Wall  -O3    $(DBGFLAGS)
FFLAGS= -Wall  -O3  -ffree-form   $(DBGFLAGS)
NVCC=
NVCCFLAGS=

ZLIB_FLAG=-lz
ZLIB_INCL=
