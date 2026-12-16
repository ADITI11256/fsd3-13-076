import { useState } from "react";

const fetchProducts = async () => {
  const resp = await fetch("https://dummyjson.com/products");
  if (!resp.ok) throw new Error("Unable to fetch products");
  const data = await resp.json();
  console.log(data.products);
  return data.products;
};

const ProductList = () => {
  const [mProducts, setMProducts] = useState([]);
useEffect(() =>{},[])
 

  return (
    <>
      
      <h1>Products Found : {mProducts.length}</h1>
    </>
  );
};
export default ProductList;
