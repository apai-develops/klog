DIR="log_$(date +%Y_%m_%d)"
if [ ! -d "$DIR" ]; then
  mkdir -p "$DIR"
  echo "Created $DIR"
else
  echo "$DIR Already exists skipping..."
fi

