#define DEFAULT_VECTOR bfd_elf32_bigmips_vec

#define SELECT_VECS &bfd_elf32_bigmips_vec             \
				,&bfd_elf32_littlemips_vec		\
				,&bfd_elf64_bigmips_vec			\
				,&bfd_elf64_littlemips_vec		\
				,&bfd_elf64_little_generic_vec	\
				,&bfd_elf64_big_generic_vec		\
				,&bfd_elf32_little_generic_vec	\
                                ,&bfd_elf32_big_generic_vec

#define SELECT_ARCHITECTURES &bfd_mips_arch
#define HAVE_bfd_elf32_bigmips_vec 
#define HAVE_bfd_elf32_littlemips_vec 
#define HAVE_bfd_elf64_bigmips_vec 
#define HAVE_bfd_elf64_littlemips_vec 
#define HAVE_bfd_elf64_little_generic_vec 
#define HAVE_bfd_elf64_big_generic_vec 
#define HAVE_bfd_elf32_little_generic_vec 
#define HAVE_bfd_elf32_big_generic_vec


/*
bfd_e

bfd_mips_arch

  */